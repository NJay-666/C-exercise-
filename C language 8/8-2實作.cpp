#include<stdio.h>
int* getMax(int*, int*);
int add(int, int );
int subtract(int , int );
int multiply(int , int );
int calculate(int , int , int (*operation)(int, int));
int main() {
	//1指標陣列
	int a = 15, b = 30, c = 45;
	int* arr[3] = { &a, &b, &c };
	printf("原始資料\n");
	for (int i = 0; i < 3; i++)
	{
		printf("%d\n", *arr[i]);
	}
	*arr[1] = 100;
	printf("\n修改後\n");
	for (int i = 0; i < 3; i++)
	{
		printf("%d\n", *arr[i]);
	}
	//2陣列指標
	int data[3][4] = {
	{10, 20, 30, 40},
	{50, 60, 70, 80},
	{90, 100, 110, 120}
	};
	int sum = 0;
	int (*fp)[4] = data;
	printf("\n原始資料\n");
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			printf("%d\t", fp[i][j]);//fp[i][j] = *(*(fp + i) + j)
		}
		printf("\n");
	}
	fp[1][2] = 999;
	printf("\n修改後\n");
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			printf("%d\t", *(*(fp + i) + j));//fp[i][j] = *(*(fp + i) + j)
		}
		printf("\n");
	}
	printf("\n各列總和\n");
	for (int i = 0; i < 3; i++)
	{
		sum = 0;
		for (int j = 0; j < 4; j++)
		{
			sum += fp[i][j];
		}
		printf("%d\n", sum);
	}
	//3指標函數
	int x = 25, y = 60;
	int* p;
	p = getMax(&x, &y);
	printf("\n較大的數值:%d\n修改後\n", *p);
	*p = 200;//y=200;
	printf("x=%d\ny=%d\n\n", x, y);
	//4函數指標
	int d = 20;
	int f = 10;
	int (*operation)(int, int);
	operation = add;
	printf("加法結果:%d\n", calculate(d, f, operation));
	operation = subtract;
	printf("減法結果:%d\n", calculate(d, f, operation));
	operation = multiply;
	printf("乘法結果:%d\n", calculate(d, f, operation));
}
int* getMax( int* a, int* b) {
	if (*a > *b)
	{
		return a;//a是所指向的位址
	}
	else 
	{
		return b;
	}
}
int add(int a, int b) {
	return a + b;
}
int subtract(int a, int b) {
	return a - b;
}
int multiply(int a, int b) {
	return a * b;
}
int calculate(int a, int b, int (*operation)(int, int)) {
	return operation(a, b);
}

