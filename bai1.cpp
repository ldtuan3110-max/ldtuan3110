#include <iostream>

int main() {
	// Khai báo các biến để lưu trữ hai số
	float num1, num2, sum;

	// Nhập vào hai số
	std::cout << "Nhập vào số thứ nhất: ";
	std::cin >> num1;

	std::cout << "Nhập vào số thứ hai: ";
	std::cin >> num2;

	// Tính tổng của hai số
	sum = num1 + num2;

	// In kết quả ra màn hình
	std::cout << "Tổng của hai số là: " << sum << std::endl;

	return 0;
}
