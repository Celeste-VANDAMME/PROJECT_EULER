#include <stdio.h>
#include <stdbool.h>


bool isPrime( long long int x ) {

    bool is_x_prime = true ;

    for (long long int i=2; i<x; i++) {
        if (x % i == 0) {
            is_x_prime = false ;
            break ;
        }
    }

    return is_x_prime ;
}

long long int next_prime_number( long long int current_prime_number ) {

    bool isPrimeFound = false ;
    long long int nextPrime = 0 ;

    for (long long int checkedNumber = current_prime_number+1; !isPrimeFound; checkedNumber++) {

        //printf("CheckedN. = %i\n", checkedNumber ) ;

        if ( isPrime(checkedNumber) ) {
            //printf("-- FOUND prime: %i\n", checkedNumber ) ;
            isPrimeFound = true ;
            nextPrime = checkedNumber ;

            break;
        }
    }

    return nextPrime ;
}

// TODO: never leaves the function properly lol, but works. :)
long long int ex03() {

    const long long int input = 600851475143 ;
    //INPUT HAS TO BE HIGHER (strictly) THAN 1

    long long int remaining = input ;
    long long int currentPrimeChecked = 2 ;
    bool isCalculationOver = false ;

    while (!(isCalculationOver)) {

        while ( remaining % currentPrimeChecked != 0 ) {

            //printf("Remain % Prime:\n%i // %i = %i\n", remaining, currentPrimeChecked, remaining % currentPrimeChecked) ;
            currentPrimeChecked = next_prime_number(currentPrimeChecked) ;
        }

        // Calculation in the tree
        printf("- Remain / currentPrime:\n%lli / %lli\n", remaining, currentPrimeChecked) ;
        remaining = remaining / currentPrimeChecked ;
        printf("Remain post calcul = %lli\n\n", remaining) ;

        if ( remaining == currentPrimeChecked ) {
            isCalculationOver = true ;
        }

    }

    return remaining ;

}

int main(void) {

    long long int ex3_answer = ex03() ; printf("%lli", ex3_answer) ;

    return 0;
}