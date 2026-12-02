#include <iostream>
#include <stdio.h>
using namespace std;
#include <string>


// 1.单行注释
/*2.多行注释*/

// C++定义常量的两种方法：#define  &  const

//1.#define 宏常量 常量值		通常定义在文件上方
//#define Day 7			// 不可修改


//int main()								// main函数是一个程序的入口，每个程序都必须有这么一个函数，有且只能有一个，其他文件不能用main
//{
//	cout << "Hello world" << endl;		// 输出函数
//	int a = 10;							// 变量创建的语法: 数据类型 变量名 = 变量初始值;
//	/*cout << a << endl;
//	cout << Day << "天" << endl;*/
//
//	//2.const 数据类型 常量名 = 常量值		写在代码中间
//	const int month = 12;
//	cout << month << endl;
//
//
//	system("pause");
//
//	return 0;
//}


// 标识符命名规则
//·标识符不能是关键字
//·标识符只能由字母数字下划线组成
//·第一个字符必须为字母或下划线
//·标识符中字母区分大小写

// 整型					取值范围
//短整型short			-2^15——2^15-1
//整型int				-2^31——2^31-1
//长整型long			-2^31——2^31-1
//长长整型long long		-2^63——2^63-1


//int main()
//{
//	// sizeof关键词	求出数据类型占用空间的大小
//	//语法：sizeof(数据类型或变量)
//	short a = 10;
//	cout << " short占用空间为" << sizeof(a) << endl;
//
//	printf("This is output using C-style printf");
//	system("pause");
//	return 0;
//}
// float 单精度： 四个字节空间		七位有效数字
// doube 双精度： 八个字节空间		15~16位有效数字
// 默认情况下，输出一个小数，会输出6位有效数字



//int main()
//{
//	float f1 = 3.14f;		// 后面的f用于将3.14转换为单精度，默认是双精度
//	cout << "f1=" << f1 << endl;
//	
//	double d1 = 3.14;
//
//	// 统计float和double占用空间内存
//	cout << sizeof(f1) << endl;
//	cout << sizeof(d1) << endl;
//
//	// 科学计数法
//	float f2 = 3e2;		//表示3 * 10^2;
//	cout << f2 << endl;
//	float f3 = 3e-2;	//表示3 * 10^-2;
//	cout << f3 << endl;	
//
//	return 0;
//}

// 格式：char 字符名称 = 'a'		①单引号  ②只能写一个字符
// 用char 变量名 = _getch(); 可以得到用户在键盘上输入的字母，但不会返回用户输入了什么字母,_getche()会返回
// 要包含头文件#include <conio.h>

//int main()
//{
//	// 字符型变量创建方式
//	//char ch = 'a';
//	// 字符型变量所占内存空间大小
//	//cout << sizeof(ch) << endl;
//	// 字符型变量对应的ASCII编码
//	// a - 97		A - 65
//	//cout << int(ch) << endl; 
//	// 
//	// 转义字符：
//	
//	// \n 换行		
//	cout << "Hello world\n";
//	cout << "Hello world" << endl;		// 效果是一样的，但第一个会让程序更快一点，比赛推荐用第一个
//	// \\反斜杠: 当程序员想单独输出一个\时，如果只写一个\就会报错
//	cout << "\\" << endl;
//	// \t水平制表符: 相当于按了一次Tab，会补到8的位置上,相当于helloworld前面会有8的倍数个位置
//	// 有对齐的效果，更整齐的输出后面的内容
//	cout << "aaaa\thelloworld" << endl;
//	cout << "aaaa\thelloworld" << endl;
//	cout << "aaaaaaaa\thelloworld" << endl;
//	cout << "aaaaaaaaaaa\thelloworld" << endl;
//	
//	system("pause");
//	return 0;
//}
//int main()
//{
//	//// C风格字符串：char 字符串名[] = "内容";
//	//char str[] = "Hello World";		// 一定要用双引号
//	//// C++风格字符串定义: string 变量名 = "字符串内容";
//	//string str2 = "Hello world";			// ！！！ 写这个代码一定要包含一个头文件 #include <string>
//	//cout << str << str2 << endl;
//
//	//// 创建bool数据类型: true 代表真； false代表假
//	//bool flag = true;
//	//cout << flag << endl;
//	//// 查看bool类型所占的空间
//
//
//
//	// 输入cin
//	// 整型
//	//int a = 0;
//	//cin >> a;
//	//cout << a << endl;
//	////浮点型
//	//float f = 3.14f;
//	//cin >> f;
//	//cout << f << endl;
//	//字符串型
//	char ch = 'a';
//	cin >> ch;
//	cout << ch << endl;
//	//字符型
//	string str = "Hello World";
//	cin >> str;
//	cout << str << endl;
//	//布尔型
//	bool flag = false;
//	cin >> flag;
//	cout << flag;
// 
//  ----------------------------------------------------------------------------------------------------------------
//  cin会自动忽略回车和空格，多个输入时，会自动以回车空格作为分界，但cin.get()会把空格和回车当作一个输入内容
//  int a, b;
//  cin>>a;
//  cin.get(b)			// 如果这里输入了10然后回车，那么a赋值为10，b赋值为回车\n
//  cout<<a<<b<<endl;
// 
// ------------------------------------------------------------------------------------------------------------------
//  cout.put() 向外输出一个字符，且只输出一个字符
// 注意：put只认int和char类型
// int a = 65;
// cout<<a<<endl;		// 输出65；
// cout.put(a);			// 输出A
//
//	system("pause");
//	return 0;
//}


// 加减乘除  +-*/		两个整数相除，结果依旧是整数，将小数部分去除
// 两个小数相除，结果可以是小数
// 两个小数之间不可以进行取模运算
// 递增递减： ++， --

//int main()
//{
//	//// 前置递增
//	//int a = 10;
//	//++a;		// 让变量进行自+1的操作
//	//cout << a << endl;
//	////后置递增
//	//int b = 10;
//	//b++;		// 让变量进行自+1的操作
//	//cout << b << endl;
//	// 区别：
//	// 前置递增 先进行+1，后进行表达式的运算
//	//int a2 = 10;
//	//int b2 = ++a2 * 10;
//	//cout << "a2的值是：" << a2 << endl;
//	//cout << "b2的值是：" << b2 << endl;		//10先+1变成11，再×10得到110
//	//
//	//// 后置递增 先进行表达式的运算，后进行+1
//	//int a3 = 10;
//	//int b3 = a3++ * 10;
//	//cout << "a3的值是：" << a3 << endl;		// 先拿10进行运算，得到b3 = 100， 再把a3自加1
//	//cout << "b3的值是：" << b3 << endl;
//
//	// 比较运算符
//	// 返回1（true）或0（false）	
//	//int a = 10, b = 20;
//	//cout << (a <= b) << endl;		// 要加小括号括起来
//
//	// 逻辑运算符
//	// ! 非   如果a为假，则！a为真
//	// && 与  如果a和b都为真，则结果为真，否则为假
//	// || 或  如果a和b有一个为真，则结果为真
//
//
//	system("pause");
//	return 0;
//}

// 顺序结构、选择结构、循环结构
// 选择结构if
//int main()
//{
//	// 单行if语句 
//	//if (条件)
//	// {
//	// 内容
//	// }
//	// 输入分数，大于600，恭喜
//	int a;
//	cin >> a;
//	// 单行语法结构
//	/*if (a > 600) 
//	{ 
//		cout << "666" << endl;
//	}*/
//	// 多行语法结构
//	if (a > 600)
//	{
//		cout << "666" << endl;
//	}
//	else    // 不满足时执行下面的语句
//	{
//		cout << "lele" << endl;
//	}
//	return 0;
//}

//int main()
//{
//	// 多条件if结构
//	int a;
//	if (a > 600)
//	{
//		cout << "一本" << endl;
//	}
//	else if (a > 500)
//	{
//		cout << "二本" << endl;
//	}
//	else if (a > 400)
//	{
//		cout << "三本" << endl;
//	}
//	else
//	{
//		cout << "无" << endl;
//	}
//
//
//	system("pause");
//	return 0;
//}	

//int main()
//{
//	int s;
//	cin >> s;
//	if (s > 600)
//	{
//		cout << "666" << endl;
//		if (s > 700)
//		{
//			cout << "北大仔" << endl;
//		}
//		else if (s > 650)
//		{
//			cout << "北大仔" << endl;
//		}
//		else
//		{
//			cout << "人大仔" << endl;
//		}
//	}
//	else if (s > 500)
//	{
//		cout << "二本" << endl;
//	}
//	else if (s > 400)
//	{
//		cout << "三本" << endl;
//	}
//	else
//	{
//		cout << "无" << endl;
//	}
//
//	system("pause");
//	return 0;
//}
//int main()
//{
//	// 三目运算符
//
//	// 创建三个变量a, b, c
//	// a和b进行比较，将变量大的赋值给c
//	int a = 20;
//	int b = 10;
//	int c = 0;
//
//	c = (a > b ? a : b);
//	cout << c << endl;
//
//	// 三目运算符返回的是一个变量，可以对变量在进行赋值
//	(a > b ? a : b) = 100; // 将大的变量赋值成100
//	cout << a << endl;
//	cout << b << endl;
//
//
//
//	system("pause");
//	return 0;
//}


//int main()
//{
//	// switch语句
//	// 给一个电影进行评分
//	// 10~9   8~7    6~5
//	// 提示打分
//	int score;
//	cin >> score;
//	//根据分数给出结果 
//	switch(score)		// 缺点：判断的时候只能是整型和字符型，不能判断区间 
//	{					// 优点：结构清晰，执行效率高 
//		case 10:
//			cout<<"这么高"<<endl;
//			break;		//退出当前选择，就不会再判定下面的选择了 ，否则下面的选择都会进行 
//		case 9:
//			cout<<"这么高"<<endl;
//			break;
//		case 8:
//			cout<<"给了"<<endl;
//			break;
//		case 7:
//			cout<<"给了"<<endl;
//			break;
//		case 6:
//			cout<<"毁了"<<endl;
//			break;
//		case 5:
//			cout<<"毁了"<<endl;
//			break;
//		default:			// 当前面的选择都不满足时执行 
//			cout <<"孩子们这并不好看"<<endl;
//			break; 
//	}
//	system("pause");
//	return 0;
//}
//int main()
//{
//	// while循环
//	//在屏幕中打印0~9这10个数字
//	int num = 0;
//	while (num < 10)
//	{
//		cout << num << endl;
//		num++;	
//	}		
//
//	system("pause");
//	return 0;
//}

// 猜数字案例
// 需要加一个ctime头文件
//#include <ctime>
//
//int main()
//{
//	// 添加一个随机数的种子  作用：利用当前系统的时间来生成随机数，防止每次生成的随机数都一样
//	srand((unsigned int)time(NULL));			// 记下来就可以了
//
//	// 系统随机生成一个数
//	int num = rand() % 100 + 1;		// 表示生成一个0~99的随机数
//
//	// 玩家猜测
//	int val = 0;
//	while (1)
//	{
//		
//		cin >> val;
//		// 猜对：退出游戏
//		// 猜错：继续猜
//		if (val > num)
//		{
//			cout << "偏大" << endl;
//		}
//		else if (num > val)
//		{
//			cout << "偏小" << endl;
//		}
//		else
//		{
//			cout << "猜对了" << endl;
//			break;
//		}
//
//	}
//	system("pause");
//	return 0;
//}

// do...while...先执行一次，再判断循环条件
//int main()
//{
//	int num = 0;
//	do
//	{
//		cout << num << endl;
//		num++;
//	} while (num < 10);				// 注意格式即可
//
//	system("pause");
//	return 0;
//}

// 案例：求出所有水仙花数
//int main()
//{
//	int num = 100, a, b, c, d = 0;
//	do
//	{
//		a = num / 100;
//		b = (num - a * 100) / 10;
//		c = (num - a * 100 - b * 10);
//		if (a * a * a + b * b * b + c * c * c == num)
//		{
//			d++;
//			cout << num << endl;
//		}
//		num++;
//	} while (num < 999);
//	
//
//
//
//	system("pause");
//	return 0;
//}
//int main()
//{
//	// for循环  for (变量；条件；操作）		操作部分也可以写到下面去
//	for (int i = 0; i < 10; i++)
//	{
//		cout << i << endl;
//	}
//
//	// for里面其实可以什么也不写,相当于下面，但更复杂
//	//int i = 0;
//	//for (;;)
//	//{
//	//	if (i >= 10)
//	//	{
//	//		break;
//	//	}
//	//	cout << i << endl;
//	//	i++;
//	//}
//
//
//	system("pause");
//	return 0;
//}


// 案例：敲桌子
//int main()
//{
//	for (int i = 1; i < 101; i++)
//	{
//		if (i % 10 == 7)
//		{
//			cout << "敲桌子" << endl;
//			continue;
//		}
//		else if (i % 7 == 0)
//		{
//			cout << "敲桌子" << endl;
//			continue;
//		}
//		else if (i / 10 == 7)
//		{
//			cout << "敲桌子" << endl;
//			continue;
//		}
//		cout << i << endl;
//	}
//	system("pause");
//	return 0;
//}

// 嵌套循环
//int main()
//{
//	for (int i = 0; i < 10; i++)    // 外层
//	{
//		for (int j = 0; j < 10; j++)	// 内层
//		{
//			cout << "* "; 		
//		}
//		cout << endl;    //单独输出一行endl是换行处理
//	}	
//	return 0;

// 案例：乘法口诀表
//int main()
//{
//	for (int i = 1; i <= 9; i++)
//	{
//		for (int j = 1; j <= i; j++)
//		{
//			cout << j << "*" << i <<  "=" << i * j << " ";	
//		}
//		cout << endl;
//	}
//	return 0;
//}

// 跳转语句break
//switch语句中，用于终止case并跳出switch
//循环语句中，用于退出当前循环
// 出现在嵌套循环中，跳出内层循环语句
//int main() 
//{
	//switch语句中，用于终止case并跳出switch
	
	//int select = 0;
	//cin >> select;
	//switch (select) 
	//{
	//case 1:
	//	cout << "普通" << endl; break;
	//case 2:
	//	cout << "中等" << endl; break;
	//case 3:
	//	cout << "困难" << endl; break;
	//}

	//循环语句中，用于退出当前循环

	//for (int i = 0; i < 10; i++)
	//{
	//	cout << i << endl;
	//	if (i == 5)
	//	{
	//		break;
	//	}
	//}

	// 出现在嵌套循环中，跳出内层循环语句
	//for (int i = 0; i < 10; i++)
	//{
	//	for (int j = 0; j < 10; j++)
	//	{
	//		cout << "*";
	//		if (j == 5)
	//		{
	//			break;
	//		}
	//	}
	//	cout << endl;
	//}

//	return 0;
//}
//int main()
//{
//	for (int i = 0; i < 100; i++)
//	{
//
//		if (i % 2 == 0)
//		{
//			continue;
//		}
//		cout << i << endl;
//	}
//	return 0;
//}

// 语法：goto 标记名		标记名：		
//int main()
//{
//
//	cout << "1XXX" << endl;
//	cout << "2XXX" << endl;
//	goto FLAG;
//	cout << "3XXX" << endl;
//	cout << "4XXX" << endl;
//	FLAG:
//	cout << "5XXX" << endl;
//	cout << "6XXX" << endl;
//
//
//	return 0;
//}

// 数组
//int main()
//{
//	// 一维数组的三种定义方法
//	//数据类型 数组名[数组长度];
//	//int arr[5];
//	//arr[0] = 10;
//	//arr[1] = 20;
//	//arr[2] = 30;
//	//arr[3] = 40;
//	//arr[4] = 50;
//
//	// 访问元素
//	//cout << arr[0] << endl;
//
//
//	//数据类型 数组名[数组长度] = {值1,值2,值3...};
//	int arr2[5] = { 10, 20 ,30, 40, 50 };		// 初始没有补齐，用0补充
//	for (int i = 0; i < 5; i++)
//	{
//		cout << arr2[i] << endl;
//	}
//	 
//	//数据类型 数组名[] = {值1,值2,值3...};
//	int arr3[] = { 1,2,3,4,5,6,7,8,9 };
//	
//	// 索引： 数组名[下标]
//
//	// 统计整个数组在内存中的长度
//	cout << sizeof(arr2) << endl;	// ①
//	// 统计某一个元素的内存长度
//	cout << sizeof(arr2[2]) << endl;	// ②
//	// ①/②可以得到这个数组元素的个数
//
//	// 获取数组在内存中的首地址
//	cout << arr3 << endl;
//	// &arr  取数组arr的地址 (int) 强制类型转换	（C语言风格）
//
//	return 0;
//}

// 案例：五只小猪称体重
//int main()
//{
//	
//	int arr[5] = { 300, 450, 100, 250, 750 };
//	int max = arr[0];
//	for (int i = 0; i < 5; i++)
//	{
//		if (max < arr[i])
//		{
//			max = arr[i];
//		}
//
//	}
//	cout << max << endl;
//	return 0;
//}


// 数组逆置
//int main()
//{
//	int arr[5] = { 1,3,2,5,4 };
//	for (int i = 0; i < 5; i++)
//	{
//		cout << arr[i] << endl;
//	}
//	
//	int start = 0;
//	int end = sizeof(arr) / sizeof(arr[0]) - 1;
//
//	while (start < end)
//	{
//		int temp = arr[start];
//		arr[start] = arr[end];
//		arr[end] = temp;
//		start++;
//		end--;
//	}
//	for (int i = 0; i < 5; i++)
//	{
//		cout << arr[i] << endl;
//	}
//
//	return 0;
//}

// 冒泡排序
//int main()
//{
//	// 利用冒泡排序实现升序序列
//	int arr[9] = { 4,2,8,0,5,7,1,3,9 };
//
//	// 排序
//	// 总共排序轮数：元素个数-1
//	for (int i = 0; i < 8; i++)
//	{
//		// 内层循环对比次数：元素个数-当前轮数-1
//		for (int j = 0; j < 9 - i - 1; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int temp = 0;
//				temp = arr[j + 1];
//				arr[j + 1] = arr[j];
//				arr[j] = temp; 
//			}
//		}
//	}
//	for (int k = 0; k < 9; k++)
//	{
//		cout << arr[k] << endl;
//	}
//
//
//	system("pause");
//	return 0;
//}

// 二维数组
// 定义		行数；横着的  列数：竖着的
//int main()
//{	
//	// 数据类型 数组名[行数][列数];
//	int arr[2][3];
//	int k = 0;
//
//	// 外层打印行数，内层打印列数
//	for (int i = 0; i < 2; i++)
//	{
//		for (int j = 0; j < 3; j++)
//		{
//			arr[i][j] = k;
//			k++;
//		}
//	}
//	// 数据类型 数组名[行数][列数] = { {数据1,数据2},{数据3,数据4} };		// *** 推荐！！！
//	int arr2[2][3] =
//	{
//		{1,2,3},
//		{4,5,6}
//	};
//	for (int i = 0; i < 2; i++)
//	{
//		for (int j = 0; j < 3; j++)
//		{
//			cout << arr2[i][j] << endl;
//		}
//	}
//	// 数据类型 数组名[行数][列数] = { 数据1,数据2,数据3,数据4 };
//	int arr3[2][3] = { 1,2,3,4,5,6 };
//	for (int i = 0; i < 2; i++)
//	{
//		for (int j = 0; j < 3; j++)
//		{
//			cout << arr3[i][j] << " ";
//		}
//		cout << endl;
//	}	
//	// 数据类型 数组名[ ][列数] = { 数据1,数据2,数据3,数据4 };
//	int arr4[][3] = { 1,2,3,4,5,6 };
//
//	for (int i = 0; i < 2; i++)
//	{
//		for (int j = 0; j < 3; j++)
//		{
//			cout << arr4[i][j] << " ";
//		}
//		cout << endl;
//	}
//	return 0;
//}

//int main()
//{
//	// 查看占用的空间内存大小
//	int arr[2][3] =
//	{
//		{1,2,3},
//		{4,5,6}
//	};
//	cout << sizeof(arr) << endl; // 跟数据类型有关
//	cout << sizeof(arr[0]) << endl; // 第一行占用内存空间
//	cout << sizeof(arr[0][0]) << endl; // 第一行第一列空间
//	cout << sizeof(arr) / sizeof(arr[0]) << endl; // 二维数组行数
//	cout << sizeof(arr[0]) / sizeof(arr[0][0]) << endl; // 二维数组列数
//	cout << int(arr) << endl; // 二维数组的首地址 默认十六进制打印，int用于转换为十进制
//	// 二维数组首地址和第一行元素的首地址重合
//	cout << int(arr[1]) << endl;		// 第一行和第二行首地址差12个字节
//	cout << (int)&arr[0][0] << endl; // 访问第一个元素的时候因为这是一个数，所以查看地址的时候要加取指符&
//
//
//	return 0;
//}

// 案例：打印成绩
//int main()
//{
//	int arr[3][3] =
//	{
//		{100,100,100},
//		{90,50,100 },
//		{60,70,80}
//	};
//	string name[3] = { "张三","李四","王五"};
//	for (int i = 0; i < 3; i++)
//	{
//		int a = 0;
//		for (int j = 0; j < 3; j++)
//		{
//			a += arr[i][j];
//		}
//		cout << name[i] << "的总成绩是" << a << endl;
//	}
//
//	return 0;
//}

// 函数
// 返回值类型 函数名(参数列表)
//{
//	函数体语句；
//	return 表达式；
//}

//// 定义一个加法函数，将相加结果返回，不写在main里面
//int add(int num1, int num2)	// num1，num2为形参
//{
//	int sum = num1 + num2;	
//	return sum;
//}

// 如果一个函数不需要返回值，声明的时候可以不用int， 用void
//void swap(int num1, int num2)
//{
//	cout << "交换前:" << endl;
//	cout << "num1=" << num1 << endl;
//	cout << "num2=" << num2 << endl;
//
//	int temp = num1;
//	num1 = num2;
//	num2 = temp;
//
//	cout << "交换后:" << endl;
//	cout << "num1=" << num1 << endl;
//	cout << "num2=" << num2 << endl;
//	
//
//	return;  // 返回值不需要是，可写可不写
//}

// 函数的常见样式
//无参无返
//void test01()
//{
//	cout << "无参无返" << endl;
//}
////有参无返
//void test02(int a)
//{
//	cout << a << endl;
//}
////无参有返
//int test03()
//{
//	cout << "test03" << endl;
//	return 1000;
//}
////有参有返
//int test04(int b)
//{
//	cout << "test04中的输出为=" << b << endl;
//	return b;
//}


//int main()
//{
//	// 函数的调用：函数名(参数)
//	//int a = 10, b = 20;
//	//int c = add(a, b); // ab成为实参
//	//cout << c << endl;
//
//	//int a = 10, b = 20;
//	//swap(a, b);		// 值传递，函数的形参发生变化时，不会影响实参
//
//
//	test01();	//无参无返
//
//	test02(2);	//有参无返
//
//	test03();	// 无参有返如果只调用，就不会打出返回值
//	int num1 = test03();	//无参有返用一个变量保存再输出就会给出返回值
//	cout << num1 << endl;
//
//	test04(4);	//有参有返同无参有返
//	int num2 = test04(4);
//	cout << "test04的num2的输出为=" << num2 << endl;
//
//
//	return 0;
//}

// 函数的声明
// 函数本应该写在主程序前面，但可以提前告诉函数存在
//int max(int a, int b);	// 函数的声明，没有提前声明函数会报错
//// 声明可以有多次，但定义函数只能有一次
////int max(int a, int b);
////int max(int a, int b);
//
//int main()
//{
//	int a = 10;
//	int b = 20;
//	cout << max(a, b);
//	return 0;
//}
//
//int max(int a, int b)		// 函数的定义
//{
//	return a > b ? a : b;	// 三目运算符：a大就输出冒号前的，否则输出冒号后的
//}


// 函数的分文件编写
//实现两个数字进行交换的函数
//// 函数的声明
//void swap(int a, int b);
// 函数的定义
//void swap(int a, int b)
//{
//	int temp = a;
//	a = b;
//	b = temp;
//	cout << "a = " << a << endl;
//	cout << "b = " << b << endl;
//}

// 创建.h后缀名的头文件
// 创建.cpp后缀名的源文件
// 从头文件中写函数的声明
// 从源文件中写函数的定义

//#include "swap.h"
//
//int main()
//{
//	int a = 10;
//	int b = 20;
//
//	swap(a, b);
//	return 0;
//}

// 定义一个指针
//int main()
//{
	//// 定义一个指针
	//int a = 10;
	//// 语法： 数据类型 * 指针变量
	//int* p;
	//// 让指针记录变量a的地址
	//p = &a;
	//cout << "a的地址为：" << &a << endl;
	//cout << "指针p为:" << p << endl;

	//// 使用指针
	//// 可以通过解引用的方式来找到指针指向的内存
	//// 指针前加一个*代表解引用，找到指针指向的内存数据
	//*p = 1000;		// 修改变量a的数据
	//cout << "a为：" << a << endl;
	//cout << "*p为:" << *p << endl;
	
	// 指针所占内存空间大小
	//int a = 10;
	//int* p = &a;

	//cout << "sizeof (int *) = " << sizeof(int *) << endl;
	//cout << "sizeof (float*) = " << sizeof(float *) << endl;
	//cout << "sizeof (double*) = " << sizeof(double *) << endl;
	//cout << "sizeof (char*) = " << sizeof(char *) << endl;

	// 空指针：初始化指针变量，一开始不知道指谁的时候用
	// 空指针指向的内存是不可以访问的
	// int * p = NULL;
	// 0~255之间的内存编号是系统占用的，因此不可以访问

	//// 野指针： 指针变量指向非法的内存空间
	//int* p = (int *)0x1100;

	// const修饰指针--常量指针
	//int a = 10;
	//int b = 10;
	//const int* p = &a;
 
	//*p = 20;		  // 但指针指向的值不可以修改（a = 10 不可以改）	错的
	//p = &b;         // 指针的指向可以修改(从指向a变成指向b)			对的

	//// const修饰常量--指针常量
	//int a = 10;
	//int b = 20;
	//int * const p = &a; 
	//*p = 20;	    // 指针指向的值可以改		正确
	//p = &b;		// 指针的指向不可以改		错误

	////const既修饰指针，又修饰常量
	//int a = 10;
	//int b = 20;
	//const int * const p = &a;	
	////*p = 20;		// 指针指向的值不可以改		错误
	////p = &b;		    // 指针的指向不可以改		错误
//	return 0;
//}


//int main()
//{
//	// 指针和数组
//	// 利用指针来访问数组中的元素
//
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	cout << arr[0] << endl;
//
//	int* p = arr;	// 等效于 int* p = &arr[0]		// 意思是指针变量p指向了arr，就是指向arr的第[0]项，确定了[0]项，后面项自然就已知了
//	// *pa就是a[0],  *(pa+1) = a[1]
//	// 不能arr++; 只能p++;
//	//arr[i], *(p+i), *(arr+i), p[i]都是等效的
// 
// 
//	cout << "利用指针来访问第一个元素：" << *p << endl;
//	p++;  // 让指针向后偏移四个字节，走到了“2”这个数据
//	cout << "利用指针来访问第二个元素：" << *p << endl;
//	
//	
//
//	// 利用指针来访问数组中的每一个数
//	int* p2 = arr;
//	for (int i = 0; i < 10; i++)
//	{
//		cout << *p2 << endl;
//		p2++;
//	}
//	 
//
//	return 0;
//}


//// 实现两个数字进行交换
//void swap01(int a, int b)
//{
//	int temp = a;
//	a = b;
//	b = temp;
//
//	return;  // 返回值不需要是，可写可不写
//}
//void swap02(int* p1, int* p2)
//{
//	int temp = *p1;
//	*p1 = *p2;
//	*p2 = temp;
//
//	return;  // 返回值不需要是，可写可不写
//
//}
//
//int main()
//{
//	// 指针和函数
//	// 值传递		不可以修饰实参
//	int a = 10;
//	int b = 20;
//	swap01(a, b);
//
//	// 地址传递		可以修饰实参
//	swap02(&a, &b);
//
//	cout << "a=" << a << endl;
//	cout << "b=" << b << endl;
//
//	return 0;
//}


/*
// void bubbleSort(int*arr, int len)		// 参数1；数组元素的首地址，传入一个指针，在函数中会退化成数组，可以改成int arr[]   参数2：数组的长度
// {
//	 for (int i = 0; i < len - 1; i++)
//	 {
//		 // 内层循环对比次数：元素个数-当前轮数-1
//		 for (int j = 0; j < len - i - 1; j++)
//		 {
//			 if (arr[j] > arr[j + 1])
//			 {
//				 int temp = 0;
//				 temp = arr[j + 1];
//				 arr[j + 1] = arr[j];
//				 arr[j] = temp;
//			 }
//		 }
//	 }
// }
// void printArray(int* arr, int len)
// {
//	 for (int k = 0; k < len; k++)
//	 {
//		 cout << arr[k] << endl;
//	 }
// }
//
//
//int main()
//{
//	// 创建一个数组
//	int arr[10] = { 4,2,8,10,5,7,1,3,9,6 };
//	// 数组长度
//	int len = sizeof(arr) / sizeof(arr[0]);
//	// 创建函数，实现冒泡排序
//	bubbleSort(arr, len);
//	// 打印排序后的数组
//	printArray(arr, len);
//
//	return 0;
//}
*/



// 创建学生的数据类型：学生包括（姓名，年龄，分数）
// 自定义数据类型，一些类型集合组成的一个类型
// 语法： struck 结构体名 {结构体成员列表}


//struct Student
//{
//	// 姓名
//	string name;
//	// 年龄
//	int age;
//	// 分数
//	int score;
//}s3;			// 法三：在定义结构体时，顺便创建结构体的变量
//
//// 通过学生类型创建具体学生 三种方法
//
//int main()
//{
//
//	// 法一：struct 结构体名 变量名
//	struct Student s1;
//	// 给s1属性赋值
//	s1.name = "张三";
//	s1.age = 18;
//	s1.score = 100;
//	cout << s1.name << endl; // 访问方式
//	// 法二：struct 结构体名 变量名 = {...}
//	struct Student s2 = { "李四",14,60 };
//	
//
//	return 0;
//
//}


// 结构体数组
//struct Student
//{
//	// 姓名
//	string name;
//	// 年龄
//	int age;
//	// 分数
//	int score;
//};
//
//
//int main()
//{
//
//	// 语法：struct 结构体名 数组名[元素个数] = {{}, {}, {}...}
//	// 创建结构体数组
//	struct Student stuArray[3] =
//	{
//		{"张三",18,100},
//		{"李四",18,40},
//		{"王五",14,0}
//	};
//
//	// 给结构体数组中的元素赋值
//	stuArray[2].name = "赵六";
//	stuArray[2].age = 8;
//	stuArray[2].score = 66;
//
//	// 遍历结构体元素
//	for (int i = 0; i < 3; i++)
//	{
//		cout << "姓名：" << stuArray[i].name << "年龄：" << stuArray[i].age << "分数：" << stuArray[i].score << endl;
//	}
//	return 0;
//}


//// 结构体指针
//// 定义学生的结构体
//struct Student
//{
//	// 姓名
//	string name;
//	// 年龄
//	int age;
//	// 分数
//	int score;
//};
//
//
//int main()
//{
//	// 创建学生结构体变量
//	 Student s = { "张三", 18,100 };
//
//	// 通过指针指向结构体变量
//	 Student* p = &s;
//	
//	// 通过指针来访问结构体变量中的数据
//	 // 通过结构体指针 访问结构体中的属性，需要利用'->'
//	 cout << "姓名：" << p->name << "年龄：" << p->age << "分数：" << p->score << endl;
//
//	return 0;
//}


// 嵌套结构体
//// 要先定义学生的结构体
//struct student
//{
//	string name;
//	int age;
//	int score;
//
//};
//
//// 定义老师结构体
//struct teacher
//{
//	int id;
//	string name;
//	int age;
//	struct student stu;	// 学生的结构体
//};
//
//int main()
//{
//	// 结构体嵌套
//	// 创建老师
//	teacher t;
//	// 定义teacher的属性
//	t.id = 10000;
//	t.name = "张三";
//	t.age = 18;
//	// 定义teacher下的student 的属性
//	t.stu.name = "小张";
//	t.stu.age = 19;
//	t.stu.score = 60;
//
//	cout << "老师的姓名：" << t.name << "老师的年龄：" << t.age << "老师的账号：" << t.id << endl;
//	cout << "老师学生的姓名：" << t.stu.name << "老师学生的年龄：" << t.stu.age << "老师学生的分数：" << t.stu.score << endl;
//
//	return 0;
//}

// 结构体做函数参数

// 定义学生的结构体
//struct student
//{
//	string name;
//	int age;
//	int score;
//};
//
//// 打印学生信息的函数
//// 值传递		修改形参不会改变实参
//void ps(student s)	// 这里写student s实际上是在定义函数，因为函数本身不知道具体学生是谁，相当于创建了某个具体学生，所以一定要有student
//{
//	cout << "子函数中" << s.name << s.age << s.score << endl;
//}
//// 地址传递		修改形参会改变实参
//void ps2(student*p )	// 用指针来接收地址
//{
//	cout << "子函数2：" << p->age << p->name << p->score << endl;	// 用指针来访问结构体中的属性
//}
//int main()
//{
//	// 结构体做函数参数
//	// 将学生传入到一个参数，打印学生身上的所有信息
//
//	// 创建一个结构体变量
//	struct student s;	// 创建具体学生的过程
//	s.name = "张三";	// 给这个具体学生赋值
//	s.age = 19;
//	s.score = 100;
//
//	// ps(s);		// 这里只写一个s表示调用函数，把这个具体学生传上去
//	ps2(&s);
//	return 0;
//}

//// const的使用场景
//struct student
//{
//	string name;
//	int age;
//	int score;
//};
//
//// 将函数形参改为指针可以减少内存空间，不会复制一个新的副本
//void ps(const student *s)	// 加一个const 就不能修改了，用于提示编写者代码出错了
//{
//	cout << "子函数中" << s->name << s->age << s->score << endl;
//}
//
//int main()
//{
//	struct student s = { "1", 2, 3};
//	ps(&s);
//
//	return 0;
//}


//***
//#include <ctime>
//// 结构体案例
//
//struct student
//{
//	string name;
//	int age;
//	int score;
//};
//
//struct teacher
//{
//	string tName;
//	struct student sArray[5];
//
//};
//
//// 给老师和学生赋值的函数
//void allocateSpace(teacher tArray[],int len)  // 数组作为函数参数传递时，会自动“退化”成指针，函数根本不知道数组有多大。
//{
//	string nameSeed = "ABCDE";
//	// 给老师赋值
//	for (int i = 0; i < len; i++)
//	{
//		tArray[i].tName = "Teacher_";
//		tArray[i].tName += nameSeed[i];		// 在原本Teacher_的基础上追加了nameSeed里的第i项在后面
//
//		// 通过循环给每名老师所带的学生进行赋值
//		string name2 = "ABCDE";
//		int arr2[5] = { 17,17,17,18,19 };
//		for (int j = 0; j < 5; j++)
//		{
//			tArray[i].sArray[j].name = "student_";
//			tArray[i].sArray[j].name += name2[j];
//
//			int random = rand() % 60; // 随机出一个0~59的数
//			// rand() % 61 + 40;  表示一个40~100的随机数
//			tArray[i].sArray[j].score = random;
//
//			tArray[i].sArray[j].age = rand() % 2+18;
//			
//		}
//		
//	}
//}
//
//// 打印所有信息的函数
//void printInfo(teacher tArray[], int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		cout << "老师的姓名:" << tArray[i].tName << endl;
//		for (int j = 0; j < 5; j++)
//		{
//			cout << "\t学生姓名" << tArray[i].sArray[j].name << "考试分数:" << tArray[i].sArray[j].score << endl;
//			// \t转义字符，保证后面的数从第九个字符开始，前面空出八个位置（包括\t前面的部分算在八个位置里）
//		}
//	}
//}
//
//int main()
//{
//	// 添加一个随机数种子
//	srand((unsigned int)time(NULL));		// 包含一个头文件
//
//	// 创建三名老师的数组
//	struct teacher tArray[3];
//
//	//通过函数给三名老师的信息赋值，并给每个老师带个学生也赋值
//	int len = sizeof(tArray) / sizeof(tArray[0]);
//	allocateSpace(tArray, len);
//
//	// 打印信息
//	printInfo(tArray, len);
//
//	system("pause");
//	return 0;
//}


//// 定义一个hero的结构体
//struct hero
//{
//	string name;
//	int age;
//	string sex;
//};
//
//// 冒泡排序的函数
//void rang(string arr[], string sex1[], int agem[], int len)
//{
//	for (int i = 0; i < len-1; i++)
//    {
//	// 内层循环对比次数：元素个数-当前轮数-1
//		for (int j = 0; j < len - i - 1; j++)
//		{
//			if (agem[j] > agem[j + 1])
//			{
//				int temp = 0;
//				temp = agem[j + 1];
//				agem[j + 1] = agem[j];
//				agem[j] = temp;
//				string temp1;
//				temp1 = arr[j + 1];
//				arr[j + 1] = arr[j];
//				arr[j] = temp1;
//				string temp2;
//				temp2 = sex1[j + 1];
//				sex1[j + 1] = sex1[j];
//				sex1[j] = temp2;
//
//			}
//		}
//	}
//}
//
//// 给每个hero赋值的函数
//void ps(hero h[], int len)
//{
//	// 定义数组
//	string arr[5] = { "刘备","关羽","张飞","赵云","貂蝉" };
//	int agem[5] = { 23,22,20,21,19 };
//	string sex1[5] = {"男","男","男","男","女"};
//
//	rang(arr, sex1, agem, len);
//	
//	for (int i = 0; i < len; i++)
//	{
//		h[i].name = arr[i];
//		h[i].age = agem[i];
//		h[i].sex = sex1[i];
//	}
//}
//
//// 打印最后结果的函数
//void print(hero h[], int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		cout << " 姓名：" << h[i].name << " 年龄：" << h[i].age << " 性别：" << h[i].sex << endl;
//	}
//}
//
//int main()
//{
//	// 创建结构体变量
//	struct hero h[5];
//	
//	// 调用函数
//	int len = sizeof(h) / sizeof(h[0]);
//	ps(h, len);
//
//	// 打印函数
//	print(h, len);
//
//	return 0;
//}
