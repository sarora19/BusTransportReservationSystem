#include"stdio.h"
#include"string.h"
#include"iomanip.h"
#include"fstream.h"
#include"conio.h"
#include"iostream.h"
#include"process.h"
#include"graphics.h"
#include"dos.h"
void presentation();

class bus
{
	int seatno;
	char name[20];
	int age;
	char sex;
	public:
	void reservation(int);
	void show(int,int );
	void cancellation();
	void enquiry();
	void input(int);
	void passengerlist();

}b;
//Function to reserve a seat
void bus::reservation(int choice)
{
	clrscr();
	cout<<"\n RESERVATION DETAILS\n";
	cout<< " _____________________\n";
	input(choice);
	cout<<"\n ENTER THE NAME OF THE PASSENGER:-";
	gets(name);
	cout<<"\n ENTER THE AGE OF THE PASSENGER:-";
	cin>>age;
	cout<<"\n ENTER THE SEX OF THE PASSENGER:-";
	cin>>sex;
	fstream file;
	clrscr();
	switch(choice)
	{
		case 1:
			file.open("bus1.txt",ios::app|ios::binary);
			file.write(
			(char*)&b,sizeof(bus));
			file.close();
			show(1,seatno);
		break;
		case 2:
			file.open("bus2.txt",ios::app|ios::binary);
			file.write((char*)&b,sizeof(bus));
			file.close();
			show(2,seatno);
		break;
		default:
		exit(0);
	}
}

void bus::input(int choice)
{
	fstream file1;
	switch(choice)
	{
		case 1:
		file1.open("bus1.txt",ios::in|ios::binary);
		break;
		case 2:
		file1.open("bus2.txt",ios::in|ios::binary);
		break;
	}
	file1.close();
int flag=0;
seatno=41;
fstream file;
if(seatno==41 && choice==1)
{
	for(int i=1;i<=40;i++)
	{
		file.open("bus1.txt",ios::in|ios::binary);
		while(file.read((char*)&b,sizeof(b)))
		{
			if(seatno==i)
				flag=1;
			if(flag==1)
				break;
		}
		if(flag==1 && i==40)
		{
			clrscr();
			cout<<"\n RESERVATION DETAILS\n";
			cout<< " _____________________\n";
			cout<<"\n ENTER THE NAME OF THE PASSENGER ";
			gets(name);
			cout<<"\n ENTER THE AGE OF THE PASSENGER:-";
			cin>>age;
			cout<<"\n ENTER THE SEX OF THE PASSENGER:-";
			cin>>sex;
			seatno=0;
			fstream file;
			file.open("waiting.txt",ios::app|ios::binary);
			file.write((char*)&b,sizeof(bus));
			file.close();
			cout<<"\n JAIPUR to DEHRADUN";
			int count1=0;
			file.open("waiting.txt",ios::in|ios::binary);
			while(file.read((char*)&b,sizeof(bus)))
			{
				count1++;
			}
			file.close();
			cout<<"\n Your Waiting is "<<count1;
			getch();
			exit(0);
		}
		if(flag==0)
		{
			seatno=i;
			break;
		}
		flag=0;
		file.close();
	}
}
else if(seatno==41 && choice==2)
{
	fstream file;
	for(int i=1;i<=40;i++)
	{
		file.open("bus2.txt",ios::in|ios::binary);
		while(file.read((char*)&b,sizeof(bus)))
		{
			if(seatno==i)
				flag=1;
			if(flag==1)
				break;
		}

	if(flag==1 && i==40)
	{
		clrscr();
		cout<<"\n RESERVATION DETAILSn";
		cout<< " _____________________\n";
		cout<<"\n ENTER THE NAME OF THE PASSENGER ";
		gets(name);
		cout<<"\n ENTER THE AGE OF THE PASSENGER:-";
		cin>>age;
		cout<<"\n ENTER THE SEX OF THE PASSENGER:-";
		cin>>sex;
		seatno=0;
		fstream file;
		file.open("waiting2.txt",ios::app|ios::binary);
		file.write((char*)&b,sizeof(bus));
		file.close();
		cout<<"\n JAIPUR to AJMER";
		int count1=0;
		file.open("waiting2.txt",ios::in|ios::binary);
		while(file.read((char*)&b,sizeof(bus)))
		{
			count1++;
		}
		file.close();
		cout<<"\n Your Waiting is "<<count1;
		getch();
		exit(0);
	}
	if(flag==0)
	{
		seatno=i;
		break;
	}
	flag=0;
	file.close();
	}
}
}
//Function to show the reserved ticket
void bus::show(int choice,int seat)
{
	fstream file;
	switch(choice)
	{
		case 1:
		file.open("bus1.txt",ios::in|ios::binary);
		while(file.read((char*)&b,sizeof(bus)))
		{
		if(seat==seatno)
		{
		cout<<"\n\n JAIPUR TO DEHRADUN\n";
		cout<< " -----------------------";
		cout<<"\n\n\n\n\n****************************************************************************";
		cout<<"\n\n\n\n SEAT NO :"<<" "<<seatno<<"\t\t\t FARE : Rs 650";
		cout<<"\n\n\n\n NAME :"<<" "<<strupr(name)<<"\t\t\t FROM : Jaipur";
		cout<<"\n\n\n\n AGE :"<<" "<<age<<"\t\t\t DESTINATION: Dehradun";
		cout<<"\n\n\n\n SEX :"<<" "<<sex<<"\t\t\t TIME : 0630hrs";
		cout<<"\n\n\n*******************************************************************************";
		cout<<"\n\n\n\n\n\t";
		int c=4;
		printf("%c Ticket Reserved Sucessfully %c",c,c);
		}
		}
		file.close();
		break;
		case 2:
		file.open("bus2.txt",ios::in|ios::binary);
		cout<<"\n\t\t\t JAIPUR TO AJMER ";
		cout<<"\n\t\t\t -----------------";
		while(file.read((char*)&b,sizeof(bus)))
		{
		if(seat==seatno)
		{
		cout<<"\n\n\n\n\n****************************************************************************";
		cout<<"\n\n\n\n SEAT NO :"<<" "<<seatno<<"\t\tFARE : Rs 150";
		cout<<"\n\n\n\n NAME :"<<" "<<strupr(name)<<"\t\t FROM : Jaipur";
		cout<<"\n\n\n\n AGE :"<<" "<<age<<"\t\t DESTINATION: Ajmer";
		cout<<"\n\n\n\n SEX :"<<" "<<sex<<"\t\t TIME : 0830Hrs";
		cout<<"\n\n\n*******************************************************************************";
		cout<<"\n\n\n\n\n\t";
				int c=15;
				printf("%c Ticket Reserved Sucessfully %c",c,c);
			}
		}
		file.close();
		break;
	}
}
void main()
{
	      while(1)
	      {checklogn();
		clrscr();
	textbackground(YELLOW);
	textcolor(RED);
	int choice;
	cout<<"\n\n\n\t\t BUS RESERVATION SYSTEM";
	cout<<"\n\t\t -----------------------";
	cout<<"\n\n\n\n";
	cout<<"\n\n\n\n\t 1. BUS RESERVATION ";
	cout<<"\n\n\n\n\t 2. CANCELLATION ";
	cout<<"\n\n\n\n\t 3. ENQUIRY ";
	cout<<"\n\n\n\n\t 4. SEAT STATUS ";
        cout<<"\n\n\n\n\t 5. WAITING DETAIL";
        cout<<"\n\n\n\n\t 6.   "BUS LIST";
	cout<<"\n\n\n\n\t 7. EXIT";
	cout<<"\n\n\n\n\t ENTER UR CHOICE ";
	cin>>choice;
	switch(choice)
	{
case 7: clrscr();
         cout<<"/n/n/n/n/t DEHRADUN EXPRESS/t/t 645 rs /t/t 0600 hrs";
           cout<<"/n/n/n/n/t AJMER EXPRESS/t/t 155 rs /t/t 0830 hrs";

	 	case 1:
		clrscr();
		cout<<"\n\n\n\n\n\tTOTAL SEATS=40 \tARRANGEMENT= 2*2";
		cout<<"\n\n\n\n\tBUS\tFROM\tTO\tTIME<hrs>\tFARE<RS>\n";
		cout<<"\n\t------------------------------------------------";
		cout<<"\n\n\n\tDELUX\tJAIPUR\tDER'DUN 0600hrs\t\tRS 645";
		cout<<"\n\n\n\tDELUX\tJAIPUR\tAJMER\t0830hrs\t\tRS 155";
		cout<<"\n\t--------------------------------------------------";
		delay(200);
		cout<<"\n\n\n\t";
		cout<<" PRESS 1:RESERVE SEAT TO DEHRADUN";
		delay(200);
		cout<<"\n\n\n\t";
		cout<<" PRESS 2:RESERVE A SEAT TO AJMER ";
		delay(100);
		cout<<"\n\n\n\t";
		cin>>choice;
		if(choice>2 || choice<=0)
		{
			cout<<"\n\t SORRY THIS CHOICE DOES NOT EXISTS:-";
			delay(1000);
			exit(0);
		}
		b.reservation(choice);
		getch();
		clrscr();
		break;
		case 2:
		b.cancellation();
		break;
		case 3:
		b.enquiry();
		break;
		case 4:
		b.passengerlist();
		break;
		case 5:
		exit(0);
	    }
	}
}

//Function to Cancel a seat
void bus::cancellation()
{
	clrscr();
	int seat;
	char route[20];
	cout<<"\n\n\n-------------------- CANCELLATION OF THE RESERVED TICKET -----------------------";
	cout<<"\n\n\n\tEnter the Route Destination AJMER/DEHRADUN:- ";
	gets(route);
	int flag=1;
	fstream file;
	fstream file1;
	if((strcmpi(route,"dehradun"))==0)
	{
		cout<<"\n\n\n\tEnter the seat no of the passenger:- ";
		cin>>seat;
		file.open("bus1.txt",ios::in|ios::binary);
		file1.open("bus5.txt",ios::app|ios::binary);
		while(file.read((char*)&b,sizeof(b)))
		{
			if(seat==seatno)
			{
	cout<<"\n\n\n\n\n****************************************************************************";
	cout<<"\n\n\n\n SEAT NO :"<<" "<<seatno<<"\t  FARE : RS 435";
	cout<<"\n\n\n\n NAME :"<<" "<<strupr(name)<<"\t  FROM : JAIPUR";
	cout<<"\n\n\n\n AGE :"<<" "<<age<<"\t  DESTINATION: DEHRADUN";
	cout<<"\n\n\n\n SEX :"<<" "<<sex<<"\t  TIME : 0830HRS";
	cout<<"\n\n\n*******************************************************************************";
	getch();
	flag=0;
			}
			else
			{
				file1.write((char*)&b,sizeof(bus));
			}
		}
file.close();
file1.close();
remove("bus1.txt");
rename("bus5.txt","bus1.txt");
if(flag==1)
	cout<<"\n\n\t THE SEAT IS EMPTY ";
else
{
	clrscr();
	cout<<"\n\n\n\n\n THE TICKET HAS BEEN CANCELLED AND U WILL BE REFUNDED 70% OF THE MONEY ";
	getch();
	fstream file;
	fstream file1;
	fstream file2;
        fstream file3;
	file2.open("bus1.txt",ios::app|ios::binary);
	int count=1;
	file1.open("waiting1.txt",ios::app|ios::binary);
	file.open("waiting.txt",ios::in|ios::binary);
        file3.open("w1.dat",ios::app|ios::binary);
	while(file.read((char*)&b,sizeof(bus)))
	{
		if(count==1)
		{
			seatno=seat;
			file2.write((char*)&b,sizeof(bus));
                        file3.write((char*)&b,sizeof(bus));
			file2.close();
		}
		else
		{
			file1.write((char*)&b,sizeof(bus));
		}
		count++;
	}
	file1.close();
	file2.close();
	file.close();
        file3.close();
	remove("waiting.txt");
	rename("waiting1.txt","waiting.txt");
}
}
else if((strcmpi(route,"ajmer"))==0)
{
	cout<<"\n\n\n\tEnter the seat no of the passenger:- ";
	cin>>seat;
	file.open("bus2.txt",ios::in|ios::binary);
	file1.open("bus5.txt",ios::app|ios::binary);
	while(file.read((char*)&b,sizeof(bus)))
	{
		if(seat==seatno)
		{
cout<<"\n\n\n\n\n****************************************************************************";
cout<<"\n\n\n\n SEAT NO :"<<" "<<seatno<<"\t  FARE : RS 435";
cout<<"\n\n\n\n NAME :"<<" "<<strupr(name)<<"\t  FROM : JAIPUR";
cout<<"\n\n\n\n\ AGE :"<<" "<<age<<"\t  DESTINATION: DEHRADUN";
cout<<"\n\n\n\n SEX :"<<" "<<sex<<"\t  TIME : 0830HRS";
cout<<"\n\n\n*******************************************************************************";
		getch();
		flag=0;
		}
		else
		{
			file1.write((char*)&b,sizeof(bus));
		}
	}
file.close();
file1.close();
remove("bus2.txt");
rename("bus5.txt","bus2.txt");
if(flag==1)
cout<<"\n\n\t THE RECORD HASNT BEEN FOUND ";
else
{
	clrscr();
cout<<"\n\n THE TICKET HAS BEEN CANCELLED AND U WILL BE REFUNDED 70% OF THE MONEY ";
	getch();
fstream file;
fstream file1;
fstream file2;
fstream file3;
file2.open("bus2.txt",ios::app|ios::binary);
file3.open("w2.dat",ios::app|ios::binary);
int count=1;
file1.open("waiting1.txt",ios::app|ios::binary);
file.open("waiting2.txt",ios::in|ios::binary);
	while(file.read((char*)&b,sizeof(bus)))
	{
		if(count==1)
		{
			seatno=seat;
			file2.write((char*)&b,sizeof(bus));
                        file3.write((char*)&b,sizeof(bus));
			file2.close();
		}
		else
		{
			file1.write((char*)&b,sizeof(bus));
		}
		count++;
	}
file3.close();
file2.close();
file1.close();
file.close();
remove("waiting2.txt");
rename("waiting1.txt","waiting2.txt");
}
}

else
{
	clrscr();
	cout<<"\n\n\tROUTE DESTINATION DOES NOT EXISTS\n\n\t\t\tTRY AGAIN.. ";
	getch();
}
}
// Function to enquire a seatno.
void bus::enquiry()
{
	clrscr();
	char route[30];
	int seat;
	int count=0;
cout<<"\n\n\n------------------------------ ENQUIRY DEPARTMENT -------------------";
cout<<"\n\n\n\n\t ENTER THE ROUTE DESTINATION DEHRADUN/AJMER:- ";
gets(route);
int flag=1;
fstream file;

if((strcmpi(route,"ajmer"))==0)
{
	cout<<"\n\n\n\t ENTER THE SEAT NO. OF THE PASSENGER:- ";
	cin>>seat;
	file.open("bus2.txt",ios::in|ios::binary);
	while(file.read((char*)&b,sizeof(bus)))
	{
		if(seat==seatno)
		{
			flag=0;
cout<<"\n\n\n\n\n****************************************************************************";
cout<<"\n\n\n\n SEAT NO :"<<" "<<seatno<<"\t  FARE : Rs 150";
cout<<"\n\n\n\n NAME :"<<" "<<strupr(name)<<"\t  FROM : Jaipur";
cout<<"\n\n\n\n AGE :"<<" "<<age<<"\t  DESTINATION: Ajmer";
cout<<"\n\n\n\n SEX :"<<" "<<sex<<"\t  TIME : 0830hrs";
cout<<"\n\n\n*******************************************************************************";
		}
		count++;
	}
file.close();
cout<<"\n\n\n\t TOTAL SEATS= 40 ";
cout<<"\n\n\n\t REMAINING SEATS="<<40-count;
if(flag==1)
	cout<<"\n\n\t THE SEAT IS EMPTY ";
}
else if((strcmpi(route,"dehradun"))==0)
{ 	cout<<"\n\n\n\t ENTER THE SEAT NO. OF THE PASSENGER:- ";
	cin>>seat;
	file.open("bus1.txt",ios::in|ios::binary);
	while(file.read((char*)&b,sizeof(bus)))
	{
		if(seat==seatno)
		{
			flag=0;
cout<<"\n\n\n\n\n****************************************************************************";
cout<<"\n\n\n\n SEAT NO :"<<" "<<seatno<<"\t  FARE : Rs 650";
cout<<"\n\n\n\n NAME :"<<" "<<strupr(name)<<"\t  FROM : Jaipur";
cout<<"\n\n\n\n AGE :"<<" "<<age<<"\t  DESTINATION: Dehradun";
cout<<"\n\n\n\n SEX :"<<" "<<sex<<"\t  TIME : 0830hrs";
cout<<"\n\n\n*******************************************************************************";
		}
		count++;
	}
file.close();
cout<<"\n\n\n\t TOTAL SEATS= 40 ";
cout<<"\n\n\n\t REMAINING SEATS="<<40-count;
if(flag==1)
cout<<"\n\n\t THE SEAT IS EMPTY ";
}
else
cout<<"\n\n\n\t U HAVE ENTERED WRONG DESTINATION\n\n\t\tTRY AGAIN.. ";
getch();
}


void bus::passengerlist()
{
	char route[30];
	int seat;
	int count=0;
	clrscr();
cout<<"\n\n\n------------------------------ PASSENGER LIST -------------------";
cout<<"\n\n\n\n\t ENTER THE ROUTE DESTINATION DEHRADUN/AJMER:- ";
	gets(route);
	fstream file;

	if((strcmpi(route,"ajmer"))==0)
	{
		file.open("bus2.txt",ios::in|ios::binary);
		clrscr();
		cout<<"\n\n\tJaipur to Ajmer Bus:Delux Fare: Rs 170";
		cout<<"\n\t---------------- ----------- --------------";
		cout<<"\n\n\n\tSeatNo\t\t\tName\t\tAge\tSex\n";
		cout<< "\t------\t\t\t----\t\t---\t---\n\n";
		int i=10;
		while(file.read((char*)&b,sizeof(bus)))
		{
			cout<<setw(14)<<seatno;
			cout<<setw(22)<<strupr(name);
			cout<<setw(15)<<age;
			cout<<"      "<<sex;
			count++;
			i=i+2;
			gotoxy(1,i);
			if(i==40)
			{
				 cout<<"\n\n\t\t\t\tPress any key to cont..";
				getch();
				clrscr();
				i=2;
				cout<<"\n";
			}
		}
file.close();
cout<<"\n\n\n\t TOTAL SEATS= 40 ";
cout<< "\n\t------------------";
cout<<"\n\n\n\t REMAINING SEATS="<<40-count;
cout<< "\n\t--------------------";
getch();
	}
else if((strcmpi(route,"dehradun"))==0)
{
	file.open("bus1.txt",ios::in|ios::binary);
	clrscr();
cout<<"\n\n\tJaipur to Dehradun Bus:Delux Fare: Rs 650";
cout<< "\n\t------------------ ----------- --------------";
cout<<"\n\n\n\tSeatNo\t\t\tName\tAge\tSex\n";
cout<< "\t------\t\t\t----\t---\t---\n\n";
int i=10;
	while(file.read((char*)&b,sizeof(bus)))
	{
		cout<<setw(14)<<seatno;
		cout<<setw(22)<<strupr(name);
		cout<<setw(7)<<age;
		cout<<"      "<<sex;
		count++;
		i=i+2;
		gotoxy(1,i);
		if(i==40)
		{
			cout<<"\n\n\t\t\t\tPress any key to cont..";
			getch();
			clrscr();
			i=2;
			cout<<"\n";
		}
	}
file.close();
cout<<"\n\n\n\t TOTAL SEATS= 40 ";
cout<< "\n\t------------------";
cout<<"\n\n\tREMAINING SEATS="<<40-count;
cout<< "\n\t--------------------";
getch();
}
}
//function to show waiting list
void bus::waitinglist()
{
fstream file;
clrscr();
fstream file4;
char route[20];
cout<<"nnnn------------------------------------- WAITING DEPARTMENT -------------------";
cout<<"nnntEnter the route destination DEHRADUN/UDAIPUR/DELHI/AJMER ";
gets(route);
if(strcmpi(route,"ajmer")==0)
{ file4.open("waiting2.dat",ios::in|ios::binary);
file.open("w2.dat",ios::in|ios::binary);
clrscr();
cout<<"nntJaipur to Ajmer Bus:Delux Fare: Rs 170";
cout<< "nt--------------- ----------- ---------------";
cout<<"nnntSeatNotttNamettAgettSexn";
cout<< "t------ttt----tt---tt---nn";
int i=10;
while(file.read((char*)&b,sizeof(bus)))
{

cout<<SETW(14)<<SEATNO; cout<<SETW(22)<<STRUPR(NAME); cout<<SETW(15)<<AGE; cout<<" "<<SEX; i=i+2;
gotoxy(1,i);
if(i==40)
{
cout<<"nnttttPress any key to cont..";
getch();
clrscr();
i=2;
cout<<"n";
}
}
file.close();
while(file4.read((char*)&b,sizeof(bus)))
{

cout<<" SEAT WAITING";
cout<<SETW(22)<<STRUPR(NAME); cout<<SETW(15)<<AGE; cout<<" "<<SEX; i=i+2;
gotoxy(1,i);
if(i==40)
{
cout<<"nnttttPress any key to cont..";
getch();
clrscr();
i=2;
cout<<"n";
}

}
file4.close();
getch();
}
else if(strcmpi(route,"dehradun")==0)
{ file4.open("waiting.dat",ios::in|ios::binary);
file.open("w1.dat",ios::in|ios::binary);
clrscr();
cout<<"nnn------------------------------ PASSENGER LIST -------------------";
clrscr();
cout<<"nntJaipur to Dehradun Bus:Delux Fare: Rs 435";
cout<<"nt---------------- ----------- --------------";
cout<<"nnntSeatNotttNamettAgettSexn";
cout<< "t------ttt----tt---tt---nn";
int i=10;
while(file.read((char*)&b,sizeof(bus)))
{

cout<<SETW(14)<<SEATNO; cout<<SETW(22)<<STRUPR(NAME); cout<<SETW(15)<<AGE; cout<<" "<<SEX; i=i+2;
gotoxy(1,i);
if(i==40)
{
cout<<"nnttttPress any key to cont..";
getch();
clrscr();
i=2;
cout<<"n";
}

}
file.close();
while(file4.read((char*)&b,sizeof(bus)))
{

cout<<" SEAT WAITING";
cout<<SETW(22)<<STRUPR(NAME); cout<<SETW(15)<<AGE; cout<<" "<<SEX; i=i+2;
gotoxy(1,i);
if(i==40)
{
cout<<"/n/n/t/t/t/tPress any key to cont..";
getch();
clrscr();
i=2;
cout<<"n";
}

}
file4.close();
getch();
}

void name()
{
cout<<"\n ENTER THE NAME OF THE PASSENGER:-";
	gets(name);
if((name>='a' && name<='z')||(name>='A' && name<='Z') )
//cout<<"ok";
else 
{cout<<"reenter";
getch();
name();}}
void age()
{cout<<"\n ENTER THE AGE OF THE PASSENGER:-";
		cin>>age;
if((age>=65 && age<=92)||(age>=97 &&age<=122))
//cout<<"ok";
else
{cout<<"reenter";
getch();
age();}
}
void sex()
{
cout<<"\n ENTER THE SEX OF THE PASSENGER:-";
			cin>>sex;
if(sex!='m'||sex!='f')
cout<<"reenter";
getch();
sex();
}


void checklogn()
{clrscr();
 char us[10],ps[10];
 cout<<"\nEnter User Name:";
 cin>>us;
 cout<<"\nEnter Password:";
 cin>>ps;
 if( strcmp(us,"priyanka") || strcmp( ps, "shilpy"))
    { cout<<"\n\nWrong Username or Password";
      cout<<"\n\nPress Any Key To Re-Enter Authentication Details";
      getch();
      checklogn();
    }
}
