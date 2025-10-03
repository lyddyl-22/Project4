#include<stdio.h>
int main() {
	int x;
	scanf_s("%d", &x);
	int y;
	int i = 0;
	do {
		scanf_s("%d", &y);
		
		++i;
		if(i==11)
			printf("游戏失败");

		if (y == x) {
			printf("猜对了\n");
			break;
		}
	    if (y > x)
			printf("猜大了\n");
			    
		else if (y < x)
			
			printf("猜小了\n");
    } while (i<10);
	
		
}