#include <iostream>
#include "Thief.h"
using namespace std;

Thief::Thief(string nickname) : Player(nickname) {}

void Thief::attack() {
	cout << "* 기습 공격을 합니다!" << '\n';
}