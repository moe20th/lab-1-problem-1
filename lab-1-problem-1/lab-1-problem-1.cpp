#include <iostream>
using namespace std;

int main(){
	float sum = 0;
	for (int i = 0; i < 5; i++) {
		float x;
		cout << "Enter decimal value: " << endl;
		cin >> x;
		sum += x;
	}
	cout << round(sum);

}

