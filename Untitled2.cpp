#include <iostream>
using namespace std;

class calculator {
    public:
    	
       virtual void cal() {
        cout<<"Normal calculator :"<< endl;
    }
};
class ScientificCalculator : public calculator {
	public:
	void cal(){
		cout<<"scientific Calculator:" << endl;
	}
};

int main() {
	calculator* c;
	calculator normal;
	c = &normal;
	c->cal();
	ScientificCalculator sc;
	c = &sc;
	c->cal();
	
    return 0;
}

