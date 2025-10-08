#pragma once
#include <string>
#include <iostream>

using namespace std;

class B1 {
	int b1;
public:
	B1(int x) { b1 = x; }
	void showB1() { cout << "B3: " << b1 << endl; }
};
class B2 {
	int b2;
public:
	B2(int x) { b2 = x; }
	void showB2() { cout << "B2: " << b2 << endl; }
};
class D1 : public B1,public B2 {
	int d1;
public:
	D1(int x, int y, int z) : B1(x), B2(y) { d1 = z; }
	void showD1() { cout << "D1: " << d1 << endl; }
};
class D2 : public D1 {
	int d2;
public:
	D2(int x, int y, int z, int w) : D1(x, y, z) { d2 = w; }
	void showD2() { cout << "D2: " << d2 << endl; }
};
class D3 : public D1 {
	int d3;
public:
	D3(int x, int y, int z, int w) : D1(x, y, z) { d3 = w; }
	void showD3() { cout << "D3: " << d3 << endl; }
};

