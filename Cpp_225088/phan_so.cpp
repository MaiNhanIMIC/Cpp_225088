#include "phan_so.h"
#include <iostream>

void phan_so::rut_gon()
{
	// tìm USCLN - con số lớn nhất mà tử và mẫu chia hết cho nó
	// tìm min của tử và mẫu
	int min = (tu < mau) ? tu : mau;
	// vòng lập chạy từ min --> 1 (vòng lập chạy ngược i--)
	int uscln = 1;
	for (int i = min; i > 1; i--)
	{
		if (tu % i == 0 && mau % i == 0)
		{
			uscln = i;
			break;
		}
	}

	// tu chia USCLN, mau chia USCLN
	tu = tu / uscln;
	mau = mau / uscln;
}

phan_so phan_so::nhan_phan_so(phan_so khac)
{
	phan_so ketqua;
	ketqua.tu = tu * khac.tu;
	ketqua.mau = mau * khac.mau;
	return ketqua;
}

phan_so phan_so::cong_phan_so(phan_so khac)
{
	phan_so ketqua;
	ketqua.tu = tu * khac.mau + khac.tu * mau;
	ketqua.mau = mau * khac.mau;
	return ketqua;
}

phan_so phan_so::operator*(phan_so khac)
{
	phan_so ketqua;
	ketqua.tu = tu * khac.tu;
	ketqua.mau = mau * khac.mau;
	return ketqua;
}

phan_so::phan_so()
{
	tu = 0;
	mau = 0;
	std::cout << "ham tao 0 input duoc goi ..." << std::endl;
}

phan_so::phan_so(int _tu, int _mau)
{
	tu = _tu;
	mau = _mau;
	std::cout << "ham tao 2 input duoc goi ..." << std::endl;
}

phan_so::~phan_so()
{
	std::cout << "doi tuong bi giai phong vung nho ..." << std::endl;
}