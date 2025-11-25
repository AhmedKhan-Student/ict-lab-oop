#include <iostream>
using namespace std;

class calculate {
    public:
        void add(int a, int b) {
            cout << "sum of two numbers is: " << a + b << endl;
        }
        void add(int a, int b,int c){
        cout << "sum of three numbers is: " << a + b+c << endl;
		}
         
};

int main() {
    calculate d;
    d.add(2, 3);
    d.add(2,3,10);
    return 0;
}

