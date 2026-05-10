#pragma once
class phan_so
{
public:
	int tu;
	int mau;

	phan_so nhan_phan_so(phan_so khac);
	phan_so operator*(phan_so khac);
	phan_so cong_phan_so(phan_so khac);
	void rut_gon();
	// hàm TẠO - tự động được gọi khi đối tượng đó được tạo ra
	// có tên trùng với tên class
	// có thể có INPUT
	// không có OUTPUT
	phan_so();
	phan_so(int _tu, int _mau);

	// hàm HỦY - tự động được gọi khi đối tượng bị hủy
	// có tên trùng với tên class thêm ~ ở trước
	// không có INPUT
	// không có OUTPUT
	~phan_so();
};