//program to find biggest of 2 numbers
#inlcude<stdio.h>
int main()
{
  int a,b;
  printf("enter the two numbers");
  scanf("%d%d",&a,&b);
  if(a>b)
  {
    printf("%d is big",a);
  }
  else
  {
    printf("%d is big",b);
  }
  return 0;
}
