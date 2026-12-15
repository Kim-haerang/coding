#include <iostream>

int main(){
    int a,b,c;
    std::cin>>a>>b>>c;
    if (a==b&&b==c) {
        std::cout<<10000+1000*a<<'\n';
    }
    else if (a==c || a==b || b==c) {
        if(a==b)std::cout<<1000+100*a<<'\n';
        else if(a==c) std::cout<<1000+100*a<<'\n';
        else std::cout<<1000+100*c<<'\n';
    }
    else {
        if (a >= b && a>=c) std::cout<<100*a<<'\n';
        else if (b>=a && b>=c) std::cout<<100*b<<'\n';
        else std::cout<<100*c<<'\n';
    }
}