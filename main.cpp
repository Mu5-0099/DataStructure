#include<iostream>
using namespace std;

#define MAXSIZE 20
struct Sqlist {
	int data[MAXSIZE];//线性表最大存储元素数量
	int length;//当前线性表存储元素数量
};

void ListInsert(Sqlist* a, int i, int b) {
//判断线性表能否插入元素，即判断length==MAXSIZE的真假
	if (a->length == MAXSIZE) {
		cout << "线性表已满，无法插入新元素" << endl;
		return;
	}
	//判断插入位置是否异常
	if (i<1 || i>a->length+1) {
		cout << "新元素插入位置异常" << endl;
		return ;
	}
	//无错误后，从末位元素开始，到插入位置元素结束，后移一位
		for (int j = a->length; j >= i; j--) {
			a->data[j] = a->data[j - 1];
		}
		a->data[i-1] = b;
		//长度增加
		a->length++;
}

int ListDelete(Sqlist* L, int i, int* b) {
	//判断线性表是否为空
	if (L->length == 0) {
		cout << "线性表为空" << endl;
		return -1;
	}
	//如果不为空，判断删除位置是否合理
	if (i<1 || i > L->length) {
		cout << "删除位置不合理" << endl;
		return -1;
	}
	//进行删除操作
	*b = L->data[i - 1];
	for (int j = i; j < L->length; j++) {
		L->data[j - 1] = L->data[j];
	}
	return 0;
}
int main() {
	Sqlist a;
	int num;
}