#include <iostream>
using namespace std;

int main()
{
	while (true)
	{
		int a = 0;
		cin >> a;
		if (a > 100 || a < 0)		// 判断输入成绩的合理性
		{
			cout << "输入无效，请重新输入" << endl;
		}
		else           // 输入合理成绩后开始进行判断
		{

			if (a >= 90)
			{
				cout << "A" << endl;
			}
			else if (a < 90 && a >= 80)
			{
				cout << "B" << endl;
			}
			else if (a < 80 && a >= 70)
			{
				cout << "C" << endl;
			}
			else if (a < 70 && a >= 60)
			{
				cout << "D" << endl;
			}
			else if (a < 60)
			{
				cout << "E" << endl;
			}
		}
			
	}
	return 0;
}