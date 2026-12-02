#pragma once
#include <iostream>
using namespace std;


// 头文件在设计的时候一般只需要保留函数的声明就可以了
// 点类
class Point
{
public:
	// 设置X坐标
	void setX(int x);

	// 获取Y坐标
	int getX();

	// 设置Y坐标
	void setY(int y);

	// 获取Y坐标
	int getY();



private:
	int m_X;

	int m_Y;

};