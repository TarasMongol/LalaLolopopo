#include <iostream>
using namespace std;

class lift
{
	int top_floor;
	int ground_floor;
	bool onOff;
	bool works;
	int position;

public:
	lift(int ground, int top);
	void onoff(); // vkl vikl
	void set_position(int pos); // ustanovka positii(etaja)
	int get_position();
	void call();

};

lift::lift(int ground, int top)
{
	ground_floor = ground;
	top_floor = top;
	onOff = false;
	works = false;
	position = 0;
}

void lift::onoff()
{
	onOff = !onOff;
}

void lift::set_position(int position)
{
	this->position = position;
}

int lift::get_position()
{
	return 0;
}

void lift::call()
{
	cout << "Vvedite etaj ot " << ground_floor << " do " << top_floor << endl;
	cin >> position;
	cout << "Tekuhaia position = " << position << endl;

}


int main() {
	setlocale(0, "ru");
	lift el(1, 10);
	el.onoff();
	el.call();
}