/*#include <iostream>
#include <string>
using namespace std;
struct student 
{
	int id;
string name;
double grade; 
};
int main()
{
	student student1;
	cout << "enter id\n";
	cin >> student1.id;
	cout << "enter name\n";
	cin >> student1.name;
	cout << "enter grade\n";
	cin >> student1.grade;
	cout << "student data\n";
	    cout << student1.id << endl ;
		cout << student1.name << endl ;
		cout << student1.grade << endl ;

#include <iostream>
using namespace std;
int main() {
	 char arr[5]{ 'z', 's', 'o', 'p', 'a' };
	for (int i = 0; i <= 4; i++)
		cout << arr[i];


#include <iostream>
using namespace std;
int main()
{
	for (int i = 0; i <= 10; i+=2)
		cout << i;
}
#include<iostream>
using namespace std;
int main()
{
	int sum = 0, i = 0;
	while (i <= 10)
	{
		sum = sum + i;
		i++;
	}
	cout << " sum= " << sum << endl;
	return 0;
}
}
#include<iostream>
using namespace std;
int main()
{
	int sum = 0, i = 0;
	do {
		sum += i;
		i++;
	} while (i <= 10);
	cout << sum;
	return 0;
#include<iostream>
using namespace std;
int gcd(int a, int b)
{
	if (b == 0)
		return a;
	else
		return gcd(b, a % b);

}
int lcm(int a, int b)
{
	return a * b / gcd(a, b);
}
int main()
{
	int num1, num2;
	cout << "a=";
	cin >> num1 ;
	cout << "b=";
	cin >> num2 ;
	cout<<"gcd="<< gcd(num1, num2);
	cout << "lcm=" << lcm(num1, num2);
}
}*/



