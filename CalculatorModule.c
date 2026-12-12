#include<stdio.h>
int main()
{
	float a=0,b=0;
	char o;
	scanf(" %f ",&a);
	scanf(" %c ",&o);
	while(o!='=')
	{
		scanf(" %f ",&b);
		switch(o)
		{
		case '+':
			a=a+b;
			break;
		case '-':
			a=a-b;
			break;
		case '*':
			a=a*b;
			break;
		case '/':
			if (b != 0) {
				a = a / b;
			} else {
				printf("Error: Division by zero\n");
				return 1;
			}
			break;
		default:
			printf("invalid opeator");
			return 1;

		}
		scanf("%c",&o);
	}
	printf("%f",a);
	return 0;
}
