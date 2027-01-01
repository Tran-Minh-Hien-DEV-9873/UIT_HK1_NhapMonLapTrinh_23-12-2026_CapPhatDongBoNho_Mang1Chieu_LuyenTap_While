#include <stdio.h>
#include <stdlib.h>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int HamNhapGiaTriMang(int *a, int n)
{
	// nhap cac gia tri mang
	int i = 0; 
	while( i < n)
	{
		printf("a[%d] = ", i);
		scanf("%d", (a + i) );
		i++;
	}
}


int HamXuatGiaTriMang(int *a, int n)
{	
	int i = 0; 
	while( i < n)
	{
		printf("a[%d] = %d", i, *(a + i) );
		printf("\n");
		i++;
	}
}


int HamTongPhanTu2Chieu(int *a, int n)
{
	int tong =0;
	int i = 0;
	while( i < n)
	{
		tong = tong + *(a + i);
		i++;
	}
	return tong;
}

int main(int argc, char *argv[]) 
{
	int *a; 
	int n;
	
	printf("Nhap n: ");
	scanf("%d", &n);
	
	// cap phat bo nho dong	
	a = new int[n];
	
	// goi ham nhap gia tri phan tu
	HamNhapGiaTriMang(a,n);
	
	// goi ham xuat gia tri phan tu
	HamXuatGiaTriMang(a,n);
	
	// goi ham tinh tong trong phan tu 2 chieu
	int ketQua = HamTongPhanTu2Chieu(a, n);
	printf("Ket qua phep tong la: %d", ketQua );
	
	delete[] a;

	return 0;
}






