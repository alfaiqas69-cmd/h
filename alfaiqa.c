#include<stdio.h>
int main()
{
int choice;
float celcius,farenheit;
printf("choose conversion type:");
printf("1.celcius to farenheit");
printf("2.farenheit to celcius");
printf("Enter choice:");
scanf(("%d",&choice);
if(choice==1){
    scanf("%f",&celcius);
    farenheit=(celcius*9/5)+32;
    printf("Temperature in farenheit:%.2f F\n",farenheit);
}
else if(choice==2){
    scanf("%f",&farenheit);
    celcius=(farenheit-32)*5/9;
    printf("Temperature in celcius:%.2f C\n",celcius);
}
return 0;
}
