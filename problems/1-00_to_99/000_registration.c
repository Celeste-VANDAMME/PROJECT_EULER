#include <stdio.h>

bool isOdd(long long int x) {
    return x%2 == 1 ;
}


int main(void) {

    const int numbersToFind = 789000 ;
    int numbersFound = 0 ;
    long long int buffer = 0 ;
    long long int iteration = 1 ;

    while (numbersFound < numbersToFind) {

        if ( isOdd(iteration * iteration) ) {
            //printf("ODD = %lli - %lli\n", iteration, iteration*iteration);
            buffer += iteration * iteration ;
        }

        numbersFound++ ;
        iteration++ ;
    }

    printf("NB found = %lli", buffer) ;



    return 0;
}