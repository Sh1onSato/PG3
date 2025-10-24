#include <stdio.h>

int Recursive(int kyuuryou, int time, int  kotei) {
	if (kyuuryou >= kotei) {
		printf("%d時間働くと儲かる", time);
		return time;
	}
	printf("%d　%d\n", kyuuryou, kotei);
	kyuuryou = kyuuryou *2 - 50;

	return (Recursive(kyuuryou, ++time, kotei+=1226));
}


int main() {
	int saiki = 100;
	int ippan = 1226;
	int time = 0;
	int result = Recursive(saiki, time, ippan);

	return 0;
}