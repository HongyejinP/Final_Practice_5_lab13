#include "studentUni.h"
#include "student.h"
#include <memory>
#include <vector>

int main()
{
    using namespace hongyejin2649058;

    studentUni s1{"Hong", 2649058, 100, "Engineering"};
    s1.print();

    student s2{s1};
    s2.print(); //slicing problem, major는 사라짐

    std::cout << std::endl;

    studentUni* s1ptr{&s1}; //주소로 넣어주기
    s1ptr->print(); //포인터니까 . 말고 ->로
    student* s2ptr{s1ptr};
    s2ptr->print();
    std::cout << std::endl;

    student* ds2ptr{ new studentUni{"Park", 2649055, 90, "Programming"}};
    ds2ptr->print();

    std::unique_ptr<student> up{std::make_unique<studentUni>("Kim", 1234567, 80, "Korean")}; //스마트 포인터
    up->print();
    std::cout << std::endl;



}

// std::vector로도 테스트

// 클래스1 객체형 std::vector를 선언하고 첫번째에는 클래스1형, 두번째에는 클래스3형을 넣어준 후 각각 print함수 호출

// 포인터변수, 동적할당, 스마트포인터

