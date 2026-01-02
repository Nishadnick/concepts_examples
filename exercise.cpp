#include<iostream>

using namespace std;

class Shape
{
	
	private:
	int len;
	int brt;
	
	public:
	//Shape();
	Shape(int len, int breath=0)
	{
		this len=len;
		brt = breath;
	}
	
	void setpara(int len, int breath);
	
};

void Shape:: setpara(int len, int breath)
		{
			this->len=len;
			brt=breath;
		}
		
class Square : public Shape
{
	private:
	int angle=90;
	
	
}