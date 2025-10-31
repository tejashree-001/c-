#include<iostream>
using namespace std;
class circle{
    private:
    double radius;

    public:
    circle() : radius(1.0) {}
    circle(double radius) : radius(radius) {}

    ~circle(){
        std::cout <<" circle  object destroyed."<<std::endl;
    }

    double getLength() const{
        return radius;
    }

    double calculateArea() const{
        return  3.14*2*radius;
    }

};
int main() {
    circle circle(4.4);
 
std::cout<<"Area:"<<circle.calculateArea()<<std::endl;
 return 0;
 }
 

