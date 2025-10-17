#include <stdio.h>

template <typename Type>

Type Min(Type a, Type b) {
	if (a > b) {
		return static_cast<Type>(b);
	}
	else {
		return static_cast<Type> (a);
	}

}

int main() {
	printf("%d\n", Min<int>(1214, 514));
	printf("%f\n", Min<float>(11.4f, 51.4f));
	printf("%lf\n", Min<double>(11.4f, 51.4f));

	return 0;
}