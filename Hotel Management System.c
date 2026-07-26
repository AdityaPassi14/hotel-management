#include<stdio.h>
#include<string.h>

#define MAX 10 
#define PRICE 1000

char name[MAX][50];
int roomno[MAX];
int days[MAX];
int count=0;

void bookroom()
{
	if (count>=MAX)
	{
		printf("Hotel is full\n");
		return;
	}
	
	printf("Enter Customer Name: ");
	scanf("%s",&name[count]);
	
	printf("Enter Room Number: ");
	scanf("%d",&roomno[count]);
	
	printf("Enter Number of Days: ");
	scanf("%d",&days[count]);
	
	printf("Room Booked Successfully\n");
	count++;
}

void viewcustomer()
{
	if (count==0)
	{
		printf("No Customer Found\n");
	}
	
	for (int i=0;i<count;i++)
	{
		printf("\nCustomer : %d",i+1);
		
		printf("\nName : %s",name[i]);
		
		printf("\nRoom no. : %d",roomno[i]);
		
		printf("\nDays : %d\n",days[i]);
	}
}

void checkout()
{
	int room;
	
	printf("Enter Room Number for Checkout: ");
	
	scanf("%d",&room);
	
	for (int i=0;i<count;i++)
	
	{
		if (roomno[i]==room)
		{
			int bill = days[i] * PRICE;
			
			printf("\nCustomer Name: %s",name[i]);
			printf("\nTotal Bill : %d\n",bill);
			
			for (int j = i; j < count - 1; j++)
			
			{
				roomno [j] = roomno[j+1];
				days [j] = days [j+1];
				strcpy (name[j],name[j+1]);
			}
			
			count --;
			
			printf("Checkout Successfully\n");
		}
	}
	
	printf("Room Not Found !!");
	return;
}
	
	int main()
	{
		int choice;
		
		while (1)
		{
			printf("\n---HOTEL MANAGEMENT SYSTEM---");
			
			printf("\n1. Book Room\n");
			
			printf("2. ViewCustomer\n");
			
			printf("3. CheckOut\n");
			
			printf("4. Exit\n");
			
			printf("Enter Your Choice : ");
			
			scanf("%d",&choice);
	    
			switch (choice)
			{
				case 1: bookroom();
				break;
				
				case 2: viewcustomer();
				break;
				
				case 3: checkout();
				break;
				
				case 4:return 0;
				break;
				
				default:
					printf("Invaild Choice\n");
		    }
		}	
	}  
