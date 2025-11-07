#include<stdio.h>
int withdraw();
int deposite();
int balChk();
	int psw =  1234;
	int inPsw;
	int Totalbalance =  50000;
    int enterAmount;
int main(){
	int ch;
	printf("Press 1 For Withdraw \n");
	printf("Press 2 For Deposite \n");
	printf("Press 3 For Check Balance \n");
	printf("Enter Your Choise ");
	scanf("%d",&ch);
	switch(ch){
		case 1:
			withdraw();
				break;
		case 2:
			deposite();
				break;
		case 3:
			balChk();
				break;
		default:
			printf("invalid !!!");
	}
	return 0;
}

int withdraw(){
	printf("Enter Your Password \n");
	scanf("%d", &inPsw);
	
		if(inPsw == psw){
	printf("Enter Withdraw Amount :");
	scanf("%d", &enterAmount);
	Totalbalance = Totalbalance - enterAmount;
	printf("Withdraw Successfull");
	printf("Available Balance is = %d ", Totalbalance);	
		}
		else{
			printf("Invalid Password");
		}
	return 0;
}

int deposite(){
	
	printf("Enter Your Password \n");
	scanf("%d", &inPsw);
	
	if(inPsw == psw){
	printf("Enter Deposite Amount :");
	scanf("%d", &enterAmount);
	Totalbalance = Totalbalance + enterAmount;
	printf("Deposite Successfull");
	printf("Available Balance is = %d  ", Totalbalance);
	}
	else{
		printf("Invalid Password");
	}
	
	return 0;
}

int balChk(){
	
	printf("Enter Your Password \n");
	scanf("%d", &inPsw);
	if(inPsw == psw){
	printf("Your Total balance is = %d ", Totalbalance);	
	}
	else{
		printf("Invalid Password");
	}
	return 0;
}

