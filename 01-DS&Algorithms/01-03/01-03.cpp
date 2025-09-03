#include <cstdio>

int sequentialSearch(int list[], int n, int key)
{  
	for(int i=0 ; i<n ; i++)
		if(list[i]==key)
			return i;	// 탐색에 성공하면 키 값의 인덱스 반환 
	return -1;		// 탐색에 실패하면 -1 반환
}
// 주 함수
int main()
{
	const int size = 10;
	int list[size] = { 34, 23, 12, 45, 9, 1, 24, 5, 7, 8 };
	int index;

	index = sequentialSearch(list, size, 24);
	if( index != -1 )
		printf("탐색 성공: 인덱스 = %d\n", index);
	else
		printf("탐색 실패\n");

	index = sequentialSearch(list, size, 100);
	if( index != -1 )
		printf("탐색 성공: 인덱스 = %d\n", index);
	else
		printf("탐색 실패\n");
	return 0;
}