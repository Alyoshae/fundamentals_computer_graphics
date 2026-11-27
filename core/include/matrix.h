#pragma once 
#include<iostream> 
#include"vec3.h"

class matrix3{
    public: 
        //constructores
        matrix3(): columnas{} {}
        matrix3(const vec3& a, const vec3& b, const vec3& c) : columnas{a,b,c} {} 

        //lectura [][]
        vec3 operator[](int i) const  {return(columnas[i]);}
        vec3& operator[](int i) {return(columnas[i]);}

        //adicion
        //multiplicacion por escalar 
        //determinante 
        //inversa 
        //transpuesta 
    private: 
        vec3 columnas[3];
};

inline std::ostream& operator<<(std::ostream& out, const matrix3& A){
    return out << "Escrita por columnas: \n" <<A[0] << A[1] << A[2] << '\n'; 
}