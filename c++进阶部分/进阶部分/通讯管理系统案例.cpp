
// 封装函数显示初始界面
// 在main函数中调用该封装函数
#include <iostream>
using namespace std;
#include <string>
#define MAX 1000		// 定义一个宏常量MAX 

// 设计联系人的结构体
struct Person
{
	// 姓名
	string n_Nmae;
	// 性别		1 男  2 女
	int m_Sex;
	// 年龄
	int m_Age;
	//电话
	string m_Phone;
	//地址
	string m_Addr;
};

// 通讯录的结构体
struct Addressbooks
{
	// 通讯录中保存的联系人的数组
	struct Person personArray[MAX];
	// 通讯录中当前记录的联系人个数
	int m_Size;
};

// 1、添加联系人
void addPerson(Addressbooks* abs)
{
	// 先判断通讯录是否已满，已满就不再添加
	if (abs->m_Size == MAX) // 去访问abs中的m_Size变量是否等于MAX值
	{
		cout << "通讯录已满，无法添加！！！" << endl;
		return;
	}
	else
	{
		// 添加具体联系人
		
		// 姓名
		string name;
		cout << "请输入姓名：" << endl;
		cin >> name;
		abs->personArray[abs->m_Size].n_Nmae = name;  // 往结构体变量Person中添加信息，添加的位置刚好以通讯录中联系人个数为下标

		// 性别
		cout << "请输入性别：" << endl;
		cout << "1 --- 男" << endl;
		cout << "2 --- 女" << endl;
		int sex = 0;
		while (true)
		{
			// 输入1、2，可以退出循环，否则一直重复输入
			cin >> sex;
			if (sex == 1 || sex == 2)
			{
				abs->personArray[abs->m_Size].m_Sex = sex;
				break;
			}
			cout << "输入有误，请重新输入！！" << endl;
		}
		
		// 年龄
		cout << "请输入年龄：" << endl;
		int age = 0;
		cin >> age;
		abs->personArray[abs->m_Size].m_Age = age;

		//电话
		cout << "请输入联系电话：" << endl;
		string phone;
		cin >> phone;
		abs->personArray[abs->m_Size].m_Phone = phone;

		//地址
		cout << "请输入地址：" << endl;
		string addr;
		cin >> addr;
		abs->personArray[abs->m_Size].m_Addr = addr;

		// 更新通讯录中的人数
		abs->m_Size++;
		cout << "添加成功！" << endl;

		system("pause");		// 请按任意键继续
		system("cls");			// 清屏的操作，让屏幕清空，再继续执行下面代码
	}
}

// 2、显示联系人
void showPerson(Addressbooks* abs)
{
	// 判断通讯录人数是否为0
	if (abs->m_Size == 0)
	{
		cout << "当前记录为空" << endl;
	}
	else
	{
		for (int i = 0; i < abs->m_Size; i++)
		{
			cout << "姓名:" << abs->personArray[i].n_Nmae << "\t";
			cout << "性别:" << (abs->personArray[i].m_Sex == 1 ?"男":"女") << "\t";		// 三目运算符
			cout << "年龄:" << abs->personArray[i].m_Age << "\t";
			cout << "电话:" << abs->personArray[i].m_Phone << "\t";
			cout << "住址:" << abs->personArray[i].m_Addr << endl;
		}
	}

	system("pause");		// 请按任意键继续
	system("cls");			// 清屏的操作，让屏幕清空，再继续执行下面代码
}

// 检测联系人是否存在，如果存在，就返回联系人所在数组中的具体位置，如果不存在，就返回-1
// 参数一 通讯录； 参数二 对比姓名
int isExist(Addressbooks* abs, string name)
{
	for (int i = 0; i < abs->m_Size; i++)
	{
		if (abs->personArray[i].n_Nmae == name)
		{
			return i; // 找到，就返回这个人在数组中的下标
		}
	}
	return -1; // 如果遍历结束都没有找到，返回-1
}

// 删除联系人
void deletePerson(Addressbooks* abs)
{
	cout << "请输入要删除的联系人" << endl;
	string name;
	cin >> name;
	// 接受检测联系人的结果并判断
	int ret = isExist(abs, name);	// abs已经是一个指针了，不需要再&一遍了
	if (ret == -1)
	{
		cout << "您输入的联系人不存在!" << endl;
	}
	else
	{
		// 查到人，要进行删除操作
		// 具体操作：将要删除的人的后面的人全部前移一个，然后总数m_Size -1
		for (int i = ret; i < abs->m_Size; i++)
		{
			// 数据前移操作
			abs->personArray[i] = abs->personArray[i + 1]; // 如果只写到这里，不再写后面的.m_Name，那就表示全部数据一起操作
		}
		abs->m_Size--;	// 更新通讯录中的人员数
		cout << "删除成功！" << endl;
	}

	system("pause");		// 请按任意键继续
	system("cls");			// 清屏的操作，让屏幕清空，再继续执行下面代码
}

// 查找联系人
void findPerson(Addressbooks* abs)
{
	cout << "请输入要查找的联系人" << endl;
	string name;
	cin >> name;
	// 接受检测联系人的结果并判断
	int ret = isExist(abs, name);
	if (ret == -1)
	{
		cout << "您输入的联系人不存在!" << endl;
	}
	else
	{
		cout << "姓名：" << abs->personArray[ret].n_Nmae << "\t";
		cout << "性别：" << abs->personArray[ret].m_Sex << "\t";
		cout << "年龄：" << abs->personArray[ret].m_Age << "\t";
		cout << "电话：" << abs->personArray[ret].m_Phone << "\t";
		cout << "地址：" << abs->personArray[ret].m_Addr << endl;;
	}

	system("pause");
	system("cls");
}

// 修改联系人
void modifyPerson(Addressbooks* abs)
{
	cout << "请输入要修改的联系人" << endl;
	string name;
	cin >> name;
	// 接受检测联系人的结果并判断
	int ret = isExist(abs, name);
	if (ret == -1)
	{
		cout << "您输入的联系人不存在!" << endl;
	}
	else
	{
		// 姓名
		string name;
		cout << "请输入姓名：" << endl;
		cin >> name;
		abs->personArray[ret].n_Nmae = name;

		// 性别
		int sex = 0;
		cout << "请输入性别：" << endl;
		cout << "1 --- 男" << endl;
		cout << "2 --- 女" << endl;
		cin >> sex;
		while (true)
		{
			if (sex == 1 || sex == 2)
			{
				abs->personArray[ret].m_Sex = sex;
				break;
			}
			cout << "输入错误，请重新输入！" << endl;
		}
		
		// 年龄
		int age = 0;
		cout << "请输入年龄：" << endl;
		cin >> age;
		abs->personArray[ret].m_Age = age;

		// 电话
		string phone;
		cout << "请输入电话：" << endl;
		cin >> phone;
		abs->personArray[ret].m_Phone = phone;

		// 住址
		string addr;
		cout << "请输入住址：" << endl;
		cin >> addr;
		abs->personArray[ret].m_Addr = addr;

		cout << "修改成功！" << endl;
	}
	system("pause");
	system("cls");
}

// 清空联系人
void cleanPerson(Addressbooks* abs)
{
	cout << "是否确定清空所有联系人?" << endl;
	cout << "1 --- 是" << endl;
	cout << "2 --- 否" << endl;
	int a = 0;
	while (true)
	{
		cin >> a;
		if (a == 1)
		{
			abs->m_Size = 0;	// 逻辑清空：数据本身并没有被删除，但是m_Size遍历不到被“清空”的数据了，因此称为逻辑上删除
			cout << "通讯录已清空" << endl;
			break;
		}
		else if (a == 2)
		{
			break;
		}
		cout << "输入错误，请重新输入：" << endl;
	}
	system("pause");
	system("cls");
}

// 显示菜单
void showMenu()
{
	cout << "***************************" << endl;
	cout << "*****  1、添加联系人  *****" << endl;
	cout << "*****  2、显示联系人  *****" << endl;
	cout << "*****  3、删除联系人  *****" << endl;
	cout << "*****  4、查找联系人  *****" << endl;
	cout << "*****  5、修改联系人  *****" << endl;
	cout << "*****  6、清空联系人  *****" << endl;
	cout << "*****  0、退出通讯录  *****" << endl;
	cout << "***************************" << endl;
}

int main()
{
	// 创建通讯录的结构体变量
	Addressbooks abs;
	// 初始化通讯录中当前的人员个数
	abs.m_Size = 0;
	int select = 0; // 创建一个用户选择输入变量

	while (true)
	{
		// 调用菜单函数
		showMenu();

		cin >> select;	// 用户输入操作

		switch (select)
		{
		case 1:			// 添加联系人
			addPerson(&abs);		// 需要修饰实参，因此要用地址传递
			break;
		case 2:			// 显示联系人
			showPerson(&abs);
			break;
		case 3:			// 删除联系人
			deletePerson(&abs);
			break;
		case 4:			// 查找联系人
			findPerson(&abs);
			break;
		case 5:			// 修改联系人
			modifyPerson(&abs);
			break;
		case 6:			// 清空联系人
			cleanPerson(&abs);
			break;
		case 0:			// 退出通讯录
			cout << "欢迎下次使用！" << endl;
			system("pause");
			return 0;
			break;
		// 如果case下面的代码太长，就用{}将代码括起来，否则会报错

		}
	}	
}