/*#include <iostream>
using namespace std;
double sum(double a, double b)
{
	return  a + b;
}
double sub(double a, double b)
{
	return  a - b;
}
double prod(double a, double b)
{
	return  a * b;
}
double div(double a, double b)
{
	if (b!=0)
	return  a / b;
	else {
		cout << "wrong div";
	}
	return 0;
}
int main() 
{
	double num1, num2, result;
	char op;
	cout << "1st num\n";
	cin >> num1;
	cout << "2nd num\n";
	cin >> num2;
	cout << "operation\n";
	cin >> op;
	switch (op)
	{
	case '+':
		result = sum(num1, num2);
		break;
	case '-':
		result = sub(num1, num2);
		break;
	case '*':
		result = prod(num1, num2);
		break;
	case '/':
		result = div(num1, num2);
		break;
	default:
		cout << "wrong op";
		return 1;
	}
	cout << result; 
	return 0;
}

#include <iostream>
using namespace std;
int main() {
	int i, x[6];
	cout << "Enter values for X: ";
	for (i = 0; i < 6; i++)
	{
		cin >> x[i];
	}
	cout << "X:";
	for (i = 0; i < 6; i++)
	{
		//cout << x[i] << " ";
		cout<< "\t x[" << i << "]=" << x[i]<<endl;
	}
	return 0;
}
class rectangle
{
private:
	float length;
	float width;
public:
	void setdim(float l, float w)
	{
		length = l;
		width = w;

	}
	float calcarea()
	{
		return 	length * width;
	}
};
int main() 
{
	rectangle rec1;
	float l, w;
	cout << "enter dims     \n";
	cin >> l;
	cout << "enter dims     \n";
	cin >> w;
	rec1.setdim(l, w);
	cout << "area =  " << rec1.calcarea();

}
#include <iostream>
#include<string>
using namespace std;
class animal {
protected:
	string name;
public:
void setname(string n) {
	name = n;
}
void speaks() {
	cout << name << "makes sound" << endl;

}
};
class cat : public animal {
public:
	void speaks()
	{
		cout << name << "says meaw" << endl;
	}
};
class dog : public animal {
public:
	void speaks()
	{
		cout << name << "says awawawaw" << endl;
	}
};
int main() {
	dog d;
	cat c;
	d.setname("mark");
	c.setname("bsbs");
	d.speaks();
	c.speaks();
}
#include <iostream>
using namespace std;
int main()
{
	int a = 5, b = 10, temp;
	cout << "Before swapping." << endl;
	cout << "a = " << a << ", b = " << b << endl;
	swap(a, b);
	cout << "\nAfter swapping." << endl;
	cout << "a = " << a << ", b = " << b << endl;
	return 0;
}
#include <iostream>
using namespace std;
int main() {
	int arr[6], max = -1, min = 99;
	for (int i = 0; i <= 5; i++) {
		cout << "enter elements of array";
		cin >> arr[i];
	}
	for (int i = 0; i <= 5; i++) {
		if (arr[i] >= max)
			max = arr[i];
		if (arr[i] <= min)
			min = arr[i];
	}
	cout << "max	" << max;
		cout << "min	" << min;
}
*/
#include <iostream>
using namespace std;
int main() {
	int arr[6], sum = 0;
	float avg;
	for (int i = 0; i <= 5; i++) {
		cout << "enter elements of array";
		cin >> arr[i];
		sum += arr[i];
	}
	avg = sum / 6;
	cout << sum;
	cout << avg;








}