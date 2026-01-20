#include<stdio.h>
void main(){
/*	//Q1
	//Check weather the triangle is Equilateral,Isockeles,scalene
   int num1,num2,num3;
	printf("Enter num1,num2,num3 = ");
	scanf("%d%d%d",&num1,&num2,&num3);
	
	if(num1==num2&&num2==num3){
		printf("Equilateral");
	}else if(num1==num2||num1==num3||num2==num3){
		printf("Isosceles");
	}else{
		printf("Scalene");
	}

	//Q2
	//accept two numbers & perform operations based on arithmatic operators
	int a,b;
	printf("\nEnter two numbers:");
	scanf("%d%d",&a,&b);
	
	char choice;
	printf("Enter choice: ");
	scanf(" %c",&choice);
	
	if(choice=='+'){
		printf("Addition is:%d",a+b);
	}else if(choice=='-'){
		printf("Subtraction is:%d",a-b);
	}else if(choice=='*'){
		printf("Multiplication is:%d",a*b);
	}else{
		printf("Division is:%d",a/b);
	}
	
	
	int a1,b2,c3;
	printf("\nEnter two numbers:");
	scanf("%d%d%d",&a1,&b2,&c3);
	
	if(a1)
	int i,count=0;
	for(i=3;i<=7;i++){
	if(i%2!=0){
			count++;
		}
	}
	printf("Count is = %d",count);
	
	int i,count=0;
	for(i=8;i<=10;i++){
		if(i%2!=0){
			count++;
		}
	}
	printf("Count is = %d",count);
	
	//Q3
	//Which number is greater than three numbers
	/*int num1,num2,num3;
	printf("Enter three numbers = ");
	scanf("%d%d%d",&num1,&num2,&num3);
	
	if(num1>num2&&num1>num3){
		printf("Num1 is greater");
	}else if(num2>num1&&num2>num3){
		printf("Num2 is greater");
	}else{
		printf("Num3 is greater");
	}
	
	//Q4
	int marks;
	printf("Enter the marks = ");
	scanf("%d",&marks);
	
	if(marks>75){
		printf("Distinction");
	}else if(marks>65){
		printf("First class");
	}else if(marks>55){
		printf("Second class");
	}else if(marks>=40){
		printf("Pass class");
	}else{
		printf("Fail");
	}
	
	//Q5
	int price;
	float discount=0,final_price;
	char student;
	
	printf("Enter student = ");
	scanf(" %c",&student);
	
	printf("Enter the price = ");
	scanf("%d",&price);
	
	if(student=='Y'||student=='y'){
		if(price>500){
			discount=price*20/100.0;
		}else {
			discount=price*10/100.0;
		}
	}else{
			if(price>600){
				discount=price*15/100;
			}else{
				discount=0;
			}
		}
		final_price = price - discount;
	
	printf("Discount is = %.2f",discount);
	printf("Final price is = %.2f",final_price);
	
	//Q6
	int num;
	printf("Enter num = ");
	scanf("%d",&num);
	
	if(num%3==0||num%5!=0){
		printf("Divisible by 3");
	}else if(num%5==0||num%3!=0){
		printf("Divisible by 5");
	}else if(num%5==0&&num%3==0){
		printf("Divisible by both");
	}else{
		printf("Not divisible by both");
	}*/
	
	int age;
	printf("Enter the age = ");
	scanf("%d",&age);
	
	if(age<12){
		printf("Child");
	}else if(age>12&&age<=19){
		printf("Teenager");
	}else if(age>20&&age<=59){
		printf("Adult");
	}else{
		printf("Senior");
	}
}
