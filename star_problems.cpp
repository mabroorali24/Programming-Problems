#include <iostream>
using namespace std;

int main() {
	cout<<"--------------------------------------------"<<endl;
	cout<<"               Left Triangle               "<<endl;
	cout<<"--------------------------------------------"<<endl;
for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }
    cout<<"--------------------------------------------"<<endl;
	cout<<"               Right Triangle               "<<endl;
	cout<<"--------------------------------------------"<<endl;
 for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5 - i; j++) {
            cout << " ";
}
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }
    cout<<"--------------------------------------------"<<endl;
	cout<<"                  Pyramid                   "<<endl;
	cout<<"--------------------------------------------"<<endl;
     for(int i = 1; i <= 5; i++) {
        for(int j = 1; j <= 5 - i; j++) {
            cout << " ";
        }
        for(int j = 1; j <= (i*2-1) ; j++) {
           cout << "*";
        }
        cout << endl;
    }

    return 0;
}