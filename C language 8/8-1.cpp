#include<stdio.h>
int* getpointer();
int add(int, int);
int main() {
	//指標陣列
	int a = 10;
	int b = 20;
	int c = 30;
	int* arr[3] = { &a,&b,&c };
	for (int i = 0; i < 3; i++)
	{
		printf("%d\n", *arr[i]);
		printf("%p\n", arr[i]);
	}
	*arr[0] += 10;
	arr[0] = &c;
	//陣列指標
	int data[3][4] = {
	{1, 2, 3, 4},
	{5, 6, 7, 8},
	{9, 10, 11, 12}
	};
	int (*p)[4] = data;//指向一列有四個整數的陣列data的第一列，p+1移動到下一列
	for (int i = 0; i < 3; i++)//印出1,5,9
	{
		printf("%d\n", p[i][0]);
	}
	for (int i = 0; i < 3; i++)//印出1~12
	{
		for (int j = 0; j < 4; j++)
		{
			printf("%d\n", p[i][j]);
		}
	}
	//指標函數
	int* p1;
	p1 = getpointer();//p1 = &d;
	printf("%d\n", *p1);
	//函數指標
	int (*fp)(int, int);//宣告一個函數指標fp，它可以指向回傳int、接收兩個int參數的函數。
	fp = add;//fp = &add
	printf("%d\n", (*fp)(a, b));//fp(a, b);
}
int* getpointer() {
	static int d = 100;//static 延續變數生命週期直到程式結束
	return &d;
}
int add(int a, int b) {
	return a + b;
}
