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

    student* dsptr{ new studentUni{"Park", 2649055, 90, "Programming"}};
    dsptr->print();

    std::unique_ptr<student> up{std::make_unique<studentUni>("Kim", 1234567, 80, "Korean")}; //스마트 포인터
    //make_unique->unique_ptr 객체를 생성해 주는 함수
    up->print();
    std::cout << std::endl; 

    std::vector<student> v1;
    v1.push_back(su);
    v1.push_back(s);
    for (const auto& vi : v1)
        v1.print();
    std::cout << std::endl;

    std::vector<student*> v2;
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