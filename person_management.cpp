#include<iostream>
#include<cstring>
#include<limits>
#include <iomanip>
using namespace std;
int main(){
	char name[100][20];
	char sex[100][8];
	int i,j,b,n=0,choice,age[100];
	char deletename[20],searchname[20];
	do{
	cout<<"1.Input person name"<<endl;
	cout<<"2.Show information person"<<endl;
	cout<<"3.Delete person by name"<<endl;
	cout<<"4.Search person by name"<<endl;
	cout<<"5.Exit the program"<<endl;
	cout<<"Enter a number about information ";
   cin>>choice;
   cin.ignore(numeric_limits<streamsize>::max(), '\n');
   switch(choice){
    //Input
   	case 1:
   		cout<<"Enter person name: ";
   	   cin.getline(name[n], 20);
   	   cout<<"Enter person sex: ";
   	   cin.getline(sex[n],8);
   	   cout<<"Enter person age: ";
   	   cin>>age[n];
   	   n++;
   	   break;
	   //show
   	case 2:
   		cout<<left<<setw(20)<<"Name"<<setw(8)<<"Sex"<<setw(5)<<"Age"<<endl;
   		for(i=0;i<n;i++){
   			cout<<left<<setw(20)<<name[i]<<setw(8)<<sex[i]<<setw(5)<<age[i]<<endl;
			}
			break;
	   //Delete
	case 3:
    cout << "Enter name person to delete: ";
    cin.getline(deletename, 20); 
	b=0;
    for(i = 0; i < n; i++) {
        if(strcmp(name[i],deletename) == 0) {
			b=1;
            for(j = i; j < n - 1; j++) {
                strcpy(name[j], name[j+1]);
                strcpy(sex[j], sex[j+1]);
                age[j] = age[j+1];
            }
            n--;
            i--;
        }
    }if(b=1){
		cout<<"Delete completed"<<endl;
	}else{
		cout<<"Delete not complete"<<endl;
	}
    break;
	//Search
	case 4:
    cout << "Enter person name to search: ";
    cin.getline(searchname, 20);
    
    b = 0;
    for(i = 0; i < n; i++) {
        if(strcmp(name[i], searchname) == 0) {
            cout << left << setw(20) << "Name" << setw(8) << "Sex" << setw(5) << "Age" << endl;
            cout << left << setw(20) << name[i] << setw(8) << sex[i] << setw(5) << age[i] << endl;
            b = 1; 
        }
    }
    if(b == 0) {
        cout << "Searching not found!" << endl;
    }
    break;
	}
	}while(choice!=5);
	return 0;
}