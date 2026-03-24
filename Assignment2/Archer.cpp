#include <iostream>
#include "Archer.h"
#include "player.h"

Archer::Archer(string nickname) : Player(nickname){}

void Archer::attack() {
	cout << "* 독 화살을 쏩니다!" << '\n';
}
