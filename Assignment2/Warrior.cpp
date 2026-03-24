#include <iostream>
#include "Warrior.h"
using namespace std;

Warrior::Warrior(string nickname) : Player(nickname){}

void Warrior::attack() {
	cout << "* 검을 휘두릅니다!" << '\n';
}
