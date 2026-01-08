#include <iostream>
#include <string>
using namespace std;

template <typename T1, typename T2>
class Base {
public:
    T1 value1;
    T2 value2;

    Base() {}

    Base(T1 v1, T2 v2) : value1(v1), value2(v2) {}

    void show() {
        cout << "Base: value1 = " << value1
             << ", value2 = " << value2 << endl;
    }
};

template <typename T1, typename T2, typename T3, typename T4>
class Child : public Base<T1, T2> {
public:
    T3 value3;
    T4 value4;

    Child() {}

    Child(T1 v1, T2 v2, T3 v3, T4 v4)
        : Base<T1, T2>(v1, v2), value3(v3), value4(v4) {}

    void show() {
        Base<T1, T2>::show();
        cout << "Child: value3 = " << value3
             << ", value4 = " << value4 << endl;
    }
};

template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
class Child2 : public Child<T1, T2, T3, T4> {
public:
    T5 value5;
    T6 value6;

    Child2() {}

    Child2(T1 v1, T2 v2, T3 v3, T4 v4, T5 v5, T6 v6)
        : Child<T1, T2, T3, T4>(v1, v2, v3, v4),
          value5(v5), value6(v6) {}

    void show() {
        Child<T1, T2, T3, T4>::show();
        cout << "Child2: value5 = " << value5
             << ", value6 = " << value6 << endl;
    }
};

int main() {
    Child2<int, string, double, char, bool, float> obj(
        42,
        "Inheritance",
        2.71,
        'X',
        false,
        7.5f
    );

    obj.show();
    return 0;
}