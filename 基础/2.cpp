#include <cstdlib>
#include <iostream>
#include <iomanip>//非必需
#include <string>
#include <cstring>
#include <cmath>
#include <vector>
//基础输入输出测试
using namespace std;
int main(){
    int a,b;
    //2.1.1.2格式化输入输出
    cout<<setfill('?');
    cout<<"helloworld"<<endl;
    cout<<setw(10)<<13.526521531514926<<endl;
    //2.1.1.3结构体
    struct Student{
        int id;
        vector<int> v;      
    };
    Student xiaoming;
    xiaoming.id=23;
    xiaoming.v.push_back(98);
    for(auto i=xiaoming.v.begin();i!=xiaoming.v.end();i++){
        cout<<*i<<endl;
    }
    //2.1.2.3质数检验
    cout<<sqrt(5)<<endl;

    //2.1.2.4 使用cstring库
    string c="hello world ";
    string d="from robbert";
    cout<<c+d<<endl;
    cout<<size(c)<<endl;
    // string e=strcat(c,d,"haha");//无法使用string类

    return 0;
}