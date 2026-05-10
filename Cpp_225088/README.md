# CPP
- Cpp là ngôn ngữ lập trình bậc cao
- Khác với C, Cpp là ngôn ngữ lập trình hướng đối tượng
- Khi nghiên cứu một ngôn ngữ lập trình hướng đối tượng (OOB) chúng ta cần tập trung vào 4 đặt tính:
	+ [x] tính trừu tượng (không rỏ ràng)
	+ [x] tính đa hình
	+ [x] tính bảo mật/đóng gói
	+ [x] tính kế thừa
---
## Class
- kế thừa struct.
VD: khai báo struct để miêu tả đối tượng `phan_so`
```
struct phan_so
{
	int tu;
	int mau;
};
```
- Ta thấy trong `struct` chỉ chứa được các *biến* - dùng để miêu tả đặc điểm của đối tượng
- trong `struct` không thể chứa HÀM (miêu tả hành động/hành vi của đối tượng)
### Trong Cpp nâng cấp `struct` lên thành `class`
- giống như `struct`, nhưng `class` có thể chứa thêm được *HÀM*
- cú pháp:
```c
class phan_so
{
public:
	int tu;
	int mau;

	phan_so nhan_phan_so(phan_so khac);
	phan_so operator*(phan_so khac);

	phan_so cong_phan_so(phan_so khac);
	void rut_gon();
};
```
- Sử dụng
```
phan_so A = {1,2};
phan_so B = {2,3};
phan_so C = A.nhan_phan_so(B);
phan_so D = A.operator*(B);

```
---
- Viết class dùng để miêu tả thông tin cá nhân
```mermaid
classDiagram
	class thong_tin_ca_nhan {
		- ten
		- tuoi
		+ getTen()
		+ setTen()
		+ getTuoi()
		+ setTuoi()
	}

	class hoc_sinh {
		- diem
		- xep loai
		+ setDiem()
		+ getDiem()
		+ getXepLoai()
	}

	class giao_vien {
		- bac_luong
		+ setBacLuong()
		+ getBacLuong()
	}
	giao_vien <|-- thong_tin_ca_nhan
	hoc_sinh <|-- thong_tin_ca_nhan
```
