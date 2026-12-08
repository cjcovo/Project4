#include<stdio.h>
#include<stdbool.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>
#include<math.h>
////bool deal_2month(int y) {
////	if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
////	{
////		return true;
////	}
////	else {
////		return false;
////	}
////}
////
////int get_monthofday(int y, int m)
////{
////	int days[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
////	int d = days[m];
////	if (deal_2month(y) && m == 2)
////
////	{
////		d++;
////	}
////	return d;
////}
//
////int main() {
////
////	int year = 0;
////	int month = 0;
////	scanf("%d %d", &year, &month);
////	int day = get_monthofday(year, month);
////	printf("%d", day);
////	return 0;
////}
////#include<stdio.h>
////#include<string.h>
////int main() {
////
////	//char g[12] = "abc";
////	//char* p = "abc";
////	////for (int i = 0; ;i++) {
////	////	if (g[i] == '\0') {
////	////		break;
////	////	}
////	////	printf("%c\n", g[i]);
////	//	
////
////
////	////}
////	//while (2) {
////
////	//	if (*p == '\0') {
////	//		break;
////	//	}
////	//	printf("%c\n", *p);
////	//	p++;
////	//}
////	//char sb [88];
////	//scanf("%s", sb);
////	//printf("%s", sb);
////	char sb[3][88] = {
////		"sbwy",
////		"nssb",
////		"wscjc"
////	};
////
////	char* sb1[3] = { "sbwy","nssb","wscjc" };
////
////	for (int i = 0;i < 3;i++) {
////
////
////		printf("%s\n",sb[i]);
////		
////	}
////	printf("---------------------------------\n");
////	for (int i = 0;i < 3;i++) {
////
////
////		printf("%s\n", sb1[i]);
////
////	}
////	printf("%d", strlen("cnm"));
////	return 0;
////}
//
////size_t mystrlen(const char* zifu) {
////	if (*zifu != '\0') 
////		return 1 + mystrlen(zifu+1);
////	else
////		return 0;
////	
////}
////
////
////int main() {
////
////	size_t len = mystrlen("abcd");
////
////	printf("%zu", len);
////	return 0;
////}
//
////char* mystrcpy(char* b,  const char* a) {
////	char* ret = b;
////	while (*b++=*a++) {
////
////
////	}
////
////	return ret;                             
////int main() {
////	char a[4] = "abc";
////	char b[20] = "";
////	char* c = mystrcpy(b, a);
////	printf("%s\n", c);
////	printf("%s", b);
////	return 0;
//////}
////int main() {
////
////
////	char* arr = "i am a Student!";
////
////
////
////	char* arr1 = arr;
////	while (*arr) {
////		*arr=toupper(*arr);
////		arr++;
////	}
////	
////	printf("%s", arr1);
////	return 0;
      
////
////
////
////
////
////
////
////
////
////	return 0;
////int main()
//////{/*
////	int i = 0;
////	char arr[33] = "sAssbbb!";
////	while (arr[i]) {
////		if (isupper(arr[i])) {
////			arr[i]=arr[i] +32;
////
////
////		}
////		printf("%c", arr[i]);
////		i++;
////
////	
////	return 0;
////}
////char* mystrcat(char* dest, char* sor) {
////
////	char* ret = dest;
////	while (*dest) {
////
////		dest++;
////	}
////	while (*dest++ = *sor++) {
////
////	}
////	return ret;
////}
////
////
////
////int main() {
////	char arr1[3545] = "cjx";
////	char arr2[7] = "cjcnb";
////	char* p = mystrcat(arr1, arr2);
////	printf("%s\n", p);
////	printf("%s\n", arr1);
////
////	return 0;
//////}
//int mystrcmp(char* a, char* b) {
////
//	while (*a == *b) {
////
//		if (*a == '\0') {
////
//		break;
//	}
////
//		a++;
//		b++;
//	}
//	return *a - *b;
//}
////
////	
////
////
//int main() {
//char arr1[45] = "cjx";
//char arr2[35] = "cjx";
//int i = mystrcmp(arr1, arr2);
//printf("%d", i);
//
//	return 0;
//}
//int main() {
//
//	char arr1[23] = "avc--ef/de/fd";
//	char arr2[20] = "-/";
//	char buf[] = { 0 };
//	strcpy(buf, arr1);
//	char* p = strtok(buf, arr2);
//	printf("%s\n", p);
//	 p = strtok(NULL,arr2);
//	printf("%s", p);
//
//	return 0;
//}
//int main() {
//		char arr1[23] = "avc--ef/de/fd";
//		char arr2[20] = "-/";
//		//for (char*p=strtok(arr1, arr2);  p != NULL;p=strtok(NULL, arr2) ){
//		//	printf("%s\n",p);
//		//}
//		char* p = strtok(arr1, arr2);
//		while (p!=NULL) {
//	
//			printf("%s", p);
//			p=strtok(NULL, arr2);
//
//
//
//		}
//
//	return 0;
//
//}
//int main() {
//
//	int arr1[] = {1,2,3,4,5,6,7,8,9,10};
//	int arr2[30] = {0};
//	(int*)memmove(arr1+1, arr1,20);
//	int* p = arr1;
//	for (int i = 0;i <10;i++) {
//		printf("%d\n", *p);
//		p++;
//	}
//	return 0;
//
//}
//void* mymemcpy(void* dest, const void* sor, size_t a) {
//	char* d = (char*)dest;
//	char* s = (char*)sor;
//	for (int j = 0;j < a;j++) {
//		*d++ = *s++;
//
//	}
//	return dest;
//}
//int main() {
//
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[5] = { 0 };
//	int* p = (int*)mymemcpy(arr2, arr1, 20);
//	for (int i = 0;i < 5;i++) {
//		printf("%d", *p);
//		p++;
//	}
//	return 0;
//}
//void* mymemcpy(void* dest, const void* sor, size_t a) {
//	char* d = !NULL;
//	char* s = !NULL;
//	if (d < s) {
//		char* d = (char*)dest;
//		char* s = (char*)sor;
//		for (int j = 0;j < a;j++) {
//			*d++ = *s++;
//		}
//		return dest;
//	}
//	else {
//		for (int k = a;k > 0;k--) {
//			*d + k - 1-- = *s + k - 1--;
//		}
//		return dest;
//	}
//}
//int main() {
//					 //1,2,3,4,5
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[5] = { 0 };
//	int* p = (int*)mymemcpy(arr1+2, arr1, 20);
//	for (int i = 0;i < 5;i++) {
//		printf("%d", *p);
//		p++;
//	}
//	return 0;
//}
//typedef struct student {
//
//	char name[20];
//	int age;
//}s;
//void method(s* s1) {
//	scanf("%s %d", (*s1).name, &(*s1).age);
//}     
//int main() {
//	s stu1 = {"jxz", 18};
//	struct student stu2 = { "cjc",18 };
//	s arrstu[2] = { stu1,stu2 };
//	for (int i = 0;i < 2;i++)
//	{
//		printf("%s %d\n", arrstu[i].name, arrstu[i].age);
//	}
//	//修改stu里面的值。
//	
//	for (int i = 0;i < 2;i++)
//	{
//		method(&arrstu[i]);
//		printf("%s %d\n", arrstu[i].name, arrstu[i].age);  
//	}
//	return 0;
//}
//int main() {
//	int a,b = 0;
//	scanf("%d\n", &a);
//	scanf("%d\n", &b);
//	printf("%d", a);
//	printf("%d", b);
//
//	return 0;
//////}            
//typedef struct date {
//	int year;
//	int month;
//
//}d;
//typedef struct information {
//	char name[22];
//	d chusheng;
//}inf;
//int main() {
//	inf stu1;
//	strcpy(stu1.name, "cjx");
//	stu1.chusheng.month = 3;
//	stu1.chusheng.year = 2;
//	printf("%s %d %d", stu1.name, stu1.chusheng.year, stu1.chusheng.month);
//
//
//
//	return 0;
//}
//typedef struct {
//	int num[33];
//	char name[22];
//	int a, b, c;
//	int sum;
//
//}inf;
//void fang(int*sums,int*sum) {
//	 
//	*sums = *sum;
//	
//}
//int main(){
//	int n;
//	scanf("%d",&n);
//	inf s[222];
//	int i = 1;
//	int averge1=0,tempt1=0;
//	int averge2 = 0, tempt2 = 0;
//	int averge3 = 0, tempt3 = 0;
//	int sums[2222] = { 0 };
//	for (int i = 1; i <= n;i++) {
//		scanf("%s %s %d %d %d", &s[i].num, s[i].name, &s[i].a, &s[i].b, &s[i].c);
//		//printf("%d %s", s[i].num, s[i].name);
//		tempt1 += s[i].a;
//		tempt2+= s[i].b;
//		tempt3 += s[i].c;
//		s[i].sum = s[i].a + s[i].b + s[i].c;
//		
//		fang(&sums[i], &s[i].sum);
//		
//	}
//	averge1 = tempt1 / n;
//	averge2 = tempt2 / n;
//	averge3 = tempt3 / n;
//	int maxindex = i;
//	for (int i = 1; i < n; i++)
//	{
//		if (sums[i + 1] > sums[maxindex]) {
//			maxindex = i + 1;
//
//		}
//	}
//		printf("%d %d %d\n", averge1, averge2, averge3);
//		printf("%s %s %d %d %d", s[maxindex].num, s[maxindex].name, s[maxindex].a, s[maxindex].b, s[maxindex].c);
//	
//	
//	
//	return 0;
//	
//}
////inf s[i];
//typedef struct toupiaod {
//	char name[22];
//	int count;
//
//
//}tp;
//int main() {
//	int i;
//	tp arr[4] = { {"A",0},{"B",0},{"C",0},{"D",0} };
//	srand(time(NULL));
//	for (int i = 0;i < 80;i++) {
//
//		int choose = rand() % 4;
//
//		arr[choose].count++;
//	}
//
//
//	int max = arr[0].count;
//	for (i = 1;i <= 3;i++) {
//		if (arr[i].count > max) {
//
//			max = arr[i].count;
//		}
//
//
//	}
//
//
//	for (i = 0;i <= 3;i++)
//	{
//		printf("%s %d\n", arr[i].name, arr[i].count);
//	}
//
//	return 0;
//}
//公用信息
//互斥信息
 

//
//struct shop {
//	char name[33];
//	int type;
//	int price;
//	union {
//		struct {
//			char title[33];
//			int yeshu;
//		}book;
//		struct {
//			char design[44];
//
//		}bz;
//
//	}item;
//
//};
//int main() {
//	struct shop a;
//	a.type = 1;
//	a.price = 3;
//	a.item.book.yeshu = 3333;
//	printf("%d %d %d ", a.type,a.price,a.item.book.yeshu);
//
//
//
//}
//int main() {
//	int T;
//	scanf("%d", &T);
//	
//	for (int i = 0;i < T;i++)
//
//	{
//		int found = 0;
//		long long c;
//		scanf("%lld", &c);
//		long long b, a;
//		for (a = 1;a * a <= c;a++) 
//		{
//			long long rest = c - a * a;
//
//			b = (long long)(sqrt(c - a * a)+0.5);
//			if (b * b == rest) {
//				found = 1;
//				break;
//			}
//			
//		}
//		if (found == 1)
//		{
//			printf("YES\n");
//
//		}
//		else 
//		{
//			printf("NO\n");
//		}
//	}
//	
//	return 0;
//}
//计算 1 到 n 之间的所有整数中，数字 x（1≤x≤9）出现的次数。
//例如，在 1 到 11 中，即在 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11 中，
////数字 1 出现了 4 次。
//int main() {
//	long long n;
//	int x;
//	scanf("%lld %d", &n,&x);
//	int count = 0;
//	for (long long i = 1;i <= n;i++)
//	{
//		int t = 0;
//		long long tempt = i;
//		
//		//遍历每位数字 看看是否等于x；
//		while (tempt>0)
//		{
//			t = tempt% 10;
//				if (t == x)
//				{
//					count++;
//			    }
//				tempt /= 10;
//		}
//
//	}
//	printf("%d", count);
//	return 0;
//}
//
//struct rouxin {
//	int a;
//	char arr[];
//
//};
//int main() {
//
//	struct rouxin*p = (struct rouxin*)malloc(sizeof(struct rouxin) + sizeof(int) * 5);
//	if (p == NULL) {
//
//		perror("use malloc");
//		return 3;
//
//	}
//	p->a = 3;
//	int i;
//	for (i = 0;i < 5;i++) {
//
//		p->arr[i] = i;
//	}
//
//	struct rouxin* p1 = realloc(p, sizeof(struct rouxin) + sizeof(int) * 10);
//	if (p1 == NULL) {
//		perror("use remalloc");
//	}
//	p = p1;
//	p1 = NULL;
//	
//	for (i = 5;i < 10;i++) {
//
//		p->arr[i] = i;
//	}
//
//
//
//		for (i = 0;i < 10;i++) {
//
//			printf("%d ", p->arr[i]);
//		}
//	return 0;
////}
//int main() {
//	int arr[10] = { 0 };
//	for (int i =0;i < 5;i++)
//	{
//		scanf("%d", arr + i);
//
//	}
//	for (int i = 0;i < 5;i++)
//	{
//		printf("%d ", *(arr + i));
//
//	}
//
//
//	return 0;
//}
//int counta = 0;
//int countb = 0;
//char* panduan(char a, char b) {
//	if (a == b)
//	{
//		return "平";
//	}
//	else if( (a == 'S' && b == 'J') || (a == 'B' && b == 'S') || (a == 'J' && b == 'B')) {
//		counta++;
//		return "alice";
//	}
//	else
//	{
//		countb++;
//		return "bom";
//	}
//}
//int main() {
//	int n;
//
//	scanf("%d", &n);
//	int i, j;
//	for (i = 0;i < n;i++)
//	{
//		char shuju[5];
//		for (j = 0;j < 2;j++)
//		{
//			scanf(" %c", &shuju[j]);
//		}
//		//判断胜负 s>j j>b b>s
//		char* pr = panduan(shuju[0], shuju[1]);
//		printf("%s\n", pr);
//	}
//	 printf("%d:%d\n", counta, countb);
//	if (counta ==countb) {
//		printf("平");
//	}
//	else if (counta > countb) {
//		printf("alice");
//	}
//	else
//	{
//		printf("bob");
//	}
//	return 0;
//

