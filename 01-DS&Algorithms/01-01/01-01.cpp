#include <cstdio>

int findArrayMax(int score[], int n) 	// 자료구조: 배열 array, n은 배열 길이
{  
	int tmp=score[0];
	for( int i=1 ; i<n ; i++ ){ 		// 알고리즘
		if( score[i] > tmp ){
			tmp = score[i];
		}
	}
	return tmp;
}

// 주 함수
int main()
{
	int score[5] = { 80, 90, 70, 60, 85 };
	int max = findArrayMax(score, 5);
	printf("최대 점수: %d\n", max);
	return 0; 
}