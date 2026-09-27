#include <stdio.h>
#include <stdbool.h>

bool isPrime(unsigned long long x){

    bool is_x_prime = true ;

    for( unsigned long long i = 2 ; i<x; i++){
        if( x % i == 0 ){
            is_x_prime = false ;
            break ;
        }
    }

    return is_x_prime ;
}


unsigned long long nextPrime(unsigned long long currentPrime) {

    unsigned long long nextPrimeNumber ;

    for( nextPrimeNumber = currentPrime+1 ; !isPrime(nextPrimeNumber) ; nextPrimeNumber++ );

    return nextPrimeNumber ;
}



unsigned long long primeFinder(int primeIndex){

    int prime_NB_found = 1 ;
    unsigned long long prime_value = 1 ;

    while(prime_NB_found <= primeIndex ){
        
        //printf("START OF LOOP: prime NB = %i -- Value = %llu // ", prime_NB_found, prime_value) ;

        prime_value = nextPrime(prime_value) ;
        prime_NB_found++ ;

        //printf("END OF LOOP: prime NB = %i -- Value = %llu\n", prime_NB_found, prime_value) ;
    }

    return prime_value ;
}



int main() {


    long long answer = primeFinder(10001) ;

    printf("%llu", answer) ;


}
