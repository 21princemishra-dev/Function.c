
#include<stdio.h>
void checkprime(int n)
{
for(int i = 2;i < n;i++)
{
if(n % i == 0)
{
printf("number is not prime");
}
else
{
printf("number is prime");
}
}
}
void sumDigit(int n)
{
int total = 0;
int rem;
while(n > 0)
{
rem=n % 10;
total = total + rem;
n= n/10;

}
printf("the total of digits is:%d",total);
}
void reverse_num(int n)
{
int rem, rev=0;
while(n != 0)
{
rem = n % 10;
rev = rev * 10 + rem;
n = n/10;
}
printf("the reverse number is:%d",rev);
}
void armstrong(int n)
{
int rem,sum = 0;
while(n<=0)
{
rem = n % 10;
sum = sum +rem * rem * rem;
n=n/10;
}
printf("armastrong calculation = %d",sum);
}
int main()
{
int num = 153;
checkprime(num);
reverse_num(num);
armstrong(num);
return 0;
}
