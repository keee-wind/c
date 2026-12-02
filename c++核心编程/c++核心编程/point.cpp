#include "point.h"

// 点类
// Point::表示是class Point作用域下的函数
// 设置X坐标
void Point::setX(int x)
{
	m_X = x;
}
// 获取Y坐标
int Point::getX()
{
	return m_X;
}
// 设置Y坐标
void Point::setY(int y)
{
	m_Y = y;
}
// 获取Y坐标
int Point::getY()
{
	return m_Y;
}
