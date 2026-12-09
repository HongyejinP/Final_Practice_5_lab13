#include "studentUni.h"
#include "student.h"
#include <memory>
#include <vector>

int main()
{
    using namespace hongyejin2649058;

    studentUni su{"Hong", 2649058, 100, "Engineering"};
    su.print();

    student s{su};
    s.print(); //slicing problem, major는 사라짐

    std::cout << std::endl;

    studentUni* suptr{&su}; //주소로 넣어주기
    suptr->print(); //포인터니까 . 말고 ->로
    student* sptr{suptr};
    sptr->print();
    std::cout << std::endl;
    //포인터는 객체 자체가 아닌 주소를 저장하므로, 자식 객체를 부모 객체로 복사하는 과정이 없어 Object Slicing이 발생하지 않는다.
    //print가 virtual 가상함수이기 때문에
    //부모 클래스 포인터로 호출하더라도 실제 객체의 타입에 해당하는 자식 클래스의 print()가 실행
    student* dsptr{ new studentUni{"Park", 2649055, 90, "Programming"}};
    dsptr->print();

    std::unique_ptr<student> up{std::make_unique<studentUni>("Kim", 1234567, 80, "Korean")}; //스마트 포인터
    //std::unique_ptr<student> = student*
    //new studentUni = std::make_unique<studentUni>

    up->print();
    std::cout << std::endl; 

    std::vector<student> v1;
    v1.push_back(su); //슬라이싱 문제 발생
    v1.push_back(s);
    for (const auto& vi : v1)
        v1.print();
    std::cout << std::endl;

    std::vector<student*> v2; //슬라이싱 문제 해결
    v2.push_back(suptr);
    v2.push_back(sptr);
    v2.push_back(dsptr);
    
    for (const auto& vi : v2)
        v2->print();
    std::cout << std::endl;

    std::vector<std::unique_ptr<student>> v3;
    v3.push_back(std::make_unique<student>("choi", 2345678, 70));
    v3.push_back(std::move(up));

    for (const auto& vi : v3)
        vi->print();
    std::cout << std::endl;
    
    delete dsptr;

    return 0;
}