#pragma once
#include <string>
#include <iostream>
#include <sstream>

class bigint
{
    std :: string s;
    
    public:

    bigint(unsigned long  n = 0) {std :: ostringstream o; o << n; s = o.str();}
    
    bigint &operator +=(const bigint &o);
    bigint operator +(const bigint &o)const{return bigint (*this) += o;}
    bigint &operator ++(){return *this += 1;}
    bigint operator ++(int){bigint t(*this); ++ *this; return;}

    bigint &operator <<=(const bigint &n);
    bigint &operator >>=(const bigint &n);
    bigint operator <<(const bigint &n)coinst {return bigint (*this)<< = n;}
    bigint operator >>(const bigint &n)coinst {return bigint (*this)>> = n;}

    bool operator<(const bigint &o)const
    
        return s.size()!=o.s.size ()? s.size()<o.s.size():s<o.s;
    }
    bool operatpr >(const bigint &o)const{return o<*this}
    bool operatpr <=(const bigint &o)const{return !(o<*this)}
    bool operatpr >=(const bigint &o)const{return !(*this<o)}
    bool operatpr ==(const bigint &o)const{return s==o.s;}
    bool operatpr !=(const bigint &o)const{return s!=o.sj;}

    const std :: string &str () const {return s;}
};
std :: ostream &operator <<(std :: ostream &os, const bigint &b);