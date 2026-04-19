#include <iostream>
using namespace std;

class Rectangle {
private:
	int lenght, width ;
public:
	int area;
	Rectangle(int L, int W) {
		lenght = L;
		width = W;
		area = lenght * width;
	}
	void compareArea(Rectangle P) {
		if (P.area > area) {
			cout << "Passed object area is the largest\n";
		}
		else if (P.area < area) {
			cout << "Current object area is the largest\n";
		}
		else {
			cout << "The passed area and the current area are equal";
		}
	}
};

int main()
{
	Rectangle r1(10, 5);
	Rectangle r2(4, 8);
	Rectangle r3(25, 2);
	cout << "Comparing r1 and r2: ";
	r1.compareArea(r2);
	cout << "Comparing r1 and r3: ";
	r1.compareArea(r3);

	return 0;
}