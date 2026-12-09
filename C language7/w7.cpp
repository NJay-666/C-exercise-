#include<stdio.h>
#define size 6
void updateScore(int* p);
void swap(int* x, int* y);
void changePointer(int** q, int* target);
int main() {
	//1
	int arr[size] = { 12, -5, 8, 20, -3, 15 };
	int* p = arr;
	int pos = 0, neg = 0,max = *p;
	for (int i = 0; i < size; i++)
	{
		if (*(p + i) >= 0)
		{
			pos += *(p + i);
			if (*(p + i) > max)
			{
				max = *(p + i);
			}
		}
		else 
		{
			neg += 1;
		}
	}
	printf("タ计羆㎝:%d\n璽计计秖:%d\n程:%d\n", pos, neg, max);
	//2
	int score = 0;
	printf("叫块Θ罿:");
	scanf_s("%d", &score);
	updateScore(&score);
	printf("だ%d\n", score);
	//3
	int a = 15;
	int b = 40;
	printf("ユ传玡:\n\ta=%d\n\tb=%d", a, b);
	swap(&a, &b);
	printf("\nユ传:\n\ta=%d\n\tb=%d\n", a, b);
	//4
	int a1 = 100;
	int b1 = 200;
	int* p1 = &a1;
	changePointer(&p1,&b1);//&p1眔夹p1セō
	*p1 = 500;
	printf("a=%d\nb=%d\n*p=%d", a1, b1, *p1);
}
void updateScore(int* p) {
	if (*p + 10 >= 100)
	{
		*p = 100;
	}
	else
	{
		*p += 10;
	}
}
void swap(int* x, int* y) {
	int temp = *x;
	*x = *y;
	*y = temp;
}
void changePointer(int** q, int* target) {//**q眔p1(夹)珿ノ夹
	*q = target;//p1 = &b1
}
