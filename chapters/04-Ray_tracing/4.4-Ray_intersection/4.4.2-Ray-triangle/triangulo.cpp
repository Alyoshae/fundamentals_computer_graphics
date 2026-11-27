#include "../../../../core/include/ray.h"
#include "../../../../core/include/vec3.h"
#include<iostream> 


int main() {
    //lienzo 
    int columnas = 1200;
    int filas = 1200;

    //base ortonormal con origen en eye point(origen). 
    point3 origen = {0,0,0};
    vec3 u = {0,1,0};
    vec3 v = {1,0,0};
    vec3 w = {0,0,-1};

    //limites de lienzo e interpolacion 
    float left =  -2.0f;
    float right = 2.f; 
    float top = 2.f; 
    float bottom = -2.0f; 

    //esfera 
    point3 centro_esfera = {0,0,-10};
    float radio_esfera = 6; 


    //formato ppm 
    std::cout << "P3\n" << columnas << ' ' << filas << "\n255\n";

    for(int i=0; i<filas; i++){
        //movimiento en v 
        float v_cordenada = bottom +(top-bottom)*(i+0.5)/filas;
        for(int j=0; j<columnas; j++){
            //movimiento en u
            float u_cordenada = left + (right-left)*(j+0.5)/columnas;

            //crear rayos orthographic ---------------------------------------------
            point3 ray_origen = origen + (u_cordenada*u) + (v_cordenada*v);
            //crear rayos perspectiva ----------------------------------------------
            vec3 ray_direction = w +(u*u_cordenada)+(v*v_cordenada);
            //impresion rayo.  -----------------------------------------------------
            ray rayo_columna(ray_origen,w);

            //formula cuadratica (solo discriminante) d.(e-c)**2 - (d.d) (e-c)**2-r**2
            vec3 oc = origen - centro_esfera;
            float a = dot(ray_direction, ray_direction);
            float b = dot(ray_direction, oc);
            float c = dot(oc, oc) - (radio_esfera * radio_esfera);
            float discriminante = (b * b) - (a * c);

            //condicion para impresion
            if(discriminante >= 0){
                std::cout << "10 10 10\n";
            }
            else{
                std::cout << "300 300 300\n";
            }
        }
    }

    return 0; 
}