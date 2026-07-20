#include<iostream>

using namespace std;
int main(){
	int seats[7][4];
	for(int i = 0; i < 7; i++){
		for(int j =0; j<4; j++){
			seats[i][j] = 1;
		}
		cout<<endl;
	}
	
	int row,col;
	
	while(true){
		cout<<"Airplane Seat Reservation System\n";
		for(int i = 0; i < 7; i++){
		   for(int j = 0; j < 4; j++){
			cout<<seats[i][j];
		}
		cout<<endl;
	}
		cout<<"Enter Row Number 1-7: ";
		cin>>row;
		cout<<"Enter Column Number 1-4: ";
		cin>>col;
		
		if(seats[row-1][col-1] == 0){
			cout<<"Seat Already Booked";
		}
		else{
			seats[row-1][col-1] = 0;
			cout<<"Seat No "<<row<<" at Column "<<col<<" Booked"<<endl;
		}
		
		for(int i = 0; i < 7; i++){
		       for(int j = 0; j < 4; j++){
			cout<<seats[i][j];
		}
		cout<<endl;
	}
		
		char resp;
		cout<<"Do you want to book another seat y/n: ";
		cin>>resp;
		
		if(resp == 'n' || resp == 'N'){
			break;
		}else{
			continue;
		}
		
	}
	}
	

