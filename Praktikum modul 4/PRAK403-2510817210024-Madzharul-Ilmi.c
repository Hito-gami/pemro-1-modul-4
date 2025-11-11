#include <stdio.h>

int main(){
    int angka_pertama, angka_kedua;
    scanf("%d %d", &angka_pertama, &angka_kedua);
    
    int less = 0;
    int it = 0;
    
    if (angka_pertama < angka_kedua) {
        less = 1; 
        it = angka_kedua - angka_pertama;
    } else {
        less = 0; 
        it = angka_pertama - angka_kedua;
    }

    for (int i = 0; i <= it; i++){
        if(i  != it ){
            printf("%d %d - ", angka_pertama, angka_kedua);
        }else{
            printf("%d %d", angka_pertama, angka_kedua);
        }
        
        if(less == 1){ 
            angka_kedua--;
            angka_pertama++;
        }else{
            angka_kedua++;
            angka_pertama--;
        }
    }
    return 0;
}
