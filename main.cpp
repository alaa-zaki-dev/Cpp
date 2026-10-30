#include <iostream>
#include <string>
using namespace std;
class BankAccount {
	private:
	float balance;
	int accountNumber;
	public:
	void deposit ( float amount ) {
		balance += amount;
	}
	void withdraw ( float amount ) {
		balance -= amount;
	}
	void setBalance(float b){
		balance=b;
	}
	float getBalance (){
		return balance;
	}
};
int main ()
{
	BankAccount acc1;
	acc1.setBalance(1000);
	acc1.deposit (900);
	acc1.withdraw(200);
	cout << "Balance = " << acc1.getBalance();
	return 0;
}