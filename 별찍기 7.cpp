#include <stdio.h>
int main(){
	int N, i,j,k;
	scanf("%d", &N);
	for(i=0;i<N;i++){
		for(k=0;k<N-i-1;k++){
			printf(" ");
		}
		for(j=1;j<=2*i+1;j++){
			printf("*");
		}
		printf("\n");
	}
	for(i=0;i<N-1;i++){
		for(k=0;k<i+1;k++){
			printf(" ");
		}
		for(j=1;j<=2*N-(2*i)-3;j++){
			printf("*");
		}
		printf("\n");
	}
} 
//별을 2n-1개까지 출력 -->5면 1,3,5,7,9까지 4면 1,3,5,7까지 홀수 개 출력 
//빈칸이 4-3-2-1-0순으로 줄어든다
//그러다가 빈칸은 1-2-3-4순으로 늘어나고 별은 줄어든다 
