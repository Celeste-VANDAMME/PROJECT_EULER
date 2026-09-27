#include <stdio.h>

// Without using pow(), from "math.h"
// #include <math.h>

unsigned long long int sumSquareDifference( unsigned long long int x ) {

    unsigned long long int squared_individualNumber = 0 ;
    unsigned long long int squared_allNumber = 0 ;
    unsigned long long int delta_squareIndividual_squareAllNumber = 0 ;


    for(unsigned long long int i=1; i<=x; i++){
        
        //printf(" %llu + %llu (>> %llu*%llu) = %llu\n", squared_individualNumber, i, i, i, squared_individualNumber + i*i) ;
        squared_individualNumber += i*i ;

        //printf(" %llu + %llu = %llu\n", squared_allNumber, i, squared_allNumber + i) ;
        squared_allNumber += i ;
    }

    
    squared_allNumber *= squared_allNumber ;

    printf("\nSquared all numbers together = %llu", squared_allNumber) ;
    printf("\nSquared individuals = %llu", squared_individualNumber) ;
    
    delta_squareIndividual_squareAllNumber = squared_allNumber - squared_individualNumber  ;

    return delta_squareIndividual_squareAllNumber ;

}




int main(){

    unsigned long long int answer ;

    answer = sumSquareDifference(100); 

    printf("\nAnswer = %llu", answer) ;

    return 0 ;
}
