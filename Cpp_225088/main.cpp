#include <stdio.h>
#include <iostream>

using namespace std;

class fraction
{
public:
	int tu;
	int mau;
	fraction();
	fraction(int _tu, int _mau) { tu = _tu; mau = _mau; };
};

// khai bao class dùng để miêu tả đối tượng là mãng (cố định phần tử) dùng để chứa int
#include <malloc.h>
#include <initializer_list>
template <typename kieu_du_lieu_mau>
class mang_co_dinh
{
public:
	kieu_du_lieu_mau* vung_nho;
	int kich_thuoc;
	mang_co_dinh(int sl)
	{
		vung_nho = (kieu_du_lieu_mau*)calloc(sl, sizeof(kieu_du_lieu_mau));
		kich_thuoc = sl;
	}

	mang_co_dinh(initializer_list<kieu_du_lieu_mau> init_list)
	{
		vung_nho = (kieu_du_lieu_mau*)calloc(init_list.size(), sizeof(kieu_du_lieu_mau));
		kich_thuoc = init_list.size();

		int i = 0;
		for (auto l : init_list)
		{
			vung_nho[i++] = l;
		}
	}

	// để sử dụng được foreach của cpp thì class của chúng ta phải support hàm 

	// begin --> return về địa chỉ bất đầu
	kieu_du_lieu_mau* begin()
	{
		return &vung_nho[0];
	}

	// end --> return về địa chỉ cuối 
	kieu_du_lieu_mau* end()
	{
		return &vung_nho[kich_thuoc];
	}

	int& operator[](int thu_tu)
	{
		return vung_nho[thu_tu];
	}

	~mang_co_dinh()
	{
		if (vung_nho != nullptr)
		{
			free(vung_nho);
			vung_nho = nullptr;
		}
	}
};

// viết hàm để sắp xếp mãng này theo thứ tự tăng dần

bool so_sanh_int(int a, int b)
{
	if (a > b) return true;
	else return false;
}

bool so_sanh_fraction(fraction a, fraction b)
{
	if (a.tu / a.mau > b.tu / b.mau) return true;
	else return false;
}

template<typename T>
void sap_xep_c(mang_co_dinh<T>& arr, bool (*con_tro_ham)(T, T))
{
	for (int i = 0; i < arr.kich_thuoc - 1; i++)
	{
		for (int j = i; j < arr.kich_thuoc; j++)
		{
			if (con_tro_ham(arr[i], arr[j])) // <--- chuyển về dạng con trỏ hàm
			{
				int temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
		}
	}
}

template<typename T, typename comp_func>
void sap_xep_cpp(mang_co_dinh<T>& arr, comp_func compare_function)
{
	for (int i = 0; i < arr.kich_thuoc - 1; i++)
	{
		for (int j = i; j < arr.kich_thuoc; j++)
		{
			if (compare_function(arr[i], arr[j])) // <--- chuyển về dạng con trỏ hàm
			{
				int temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
		}
	}
}


class thong_tin_ca_nhan
{
private:
	string ten;
	int tuoi;
public:
	string getTen()
	{
		return ten;
	}
	void setTen(const string& _ten)
	{
		ten = _ten;
	}
	int getTuoi()
	{
		return tuoi;
	}
	void setTuoi(int _tuoi)
	{
		tuoi = _tuoi;
	}
};
enum loai
{
	GIOI, KHA, TRUNG_BINH, YEU
};

class hoc_sinh : public thong_tin_ca_nhan
{
private:
	float diem;
public:
	void setDiem(float _diem)
	{
		diem = _diem;
	}
	float getDiem()
	{
		return diem;
	}
	loai getXepLoai()
	{
		if (diem >= 8.0) return GIOI;
		else if (diem >= 6.5) return KHA;
		else if (diem >= 5.0) return TRUNG_BINH;
		else return YEU;
	}
	hoc_sinh(const string& _ten, int _tuoi, float _diem)
	{
		setTen(_ten);
		setTuoi(_tuoi);
		diem = _diem;
	}
};

class giao_vien : public thong_tin_ca_nhan
{
private:
	float bac_luong;
public:
	void setBacLuong(float& _bac) { bac_luong = _bac; }
	float getBacLuong() { return bac_luong; };
};

#include <array>
#include <algorithm>

bool ham_so_sanh(hoc_sinh a, hoc_sinh b)
{
	if (a.getDiem() > b.getDiem())
		return true;
	else
		return false;
}

int main()
{	
	// tạo một mãng chứa 5 học sinh
	array <hoc_sinh, 5> arr = {
		hoc_sinh("NGUYEN VAN A", 18, 8.0),
		hoc_sinh("NGUYEN VAN B", 18, 7.9),
		hoc_sinh("NGUYEN VAN C", 18, 8.1),
		hoc_sinh("NGUYEN VAN D", 18, 7.6),
		hoc_sinh("NGUYEN VAN E", 18, 8.2)
	};

	// sắp xếp học sinh theo điểm từ cao tới thấp
	sort(arr.begin(), arr.end(), [](hoc_sinh a, hoc_sinh b) {
		if (a.getDiem() > b.getDiem())
			return true;
		else
			return false;
	});

	// in ra học sinh có điểm cao nhất
	cout << "Hoc sinh co diem cao nhat: " << endl;
	cout << "ten: " << arr[0].getTen() << endl;
	cout << "tuoi: " << arr[0].getTuoi() << endl;
	cout << "diem: " << arr[0].getDiem() << endl;
	cout << "xep loai: " << arr[0].getXepLoai() << endl;

	return 0;
}




