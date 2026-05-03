#include <stdio.h>

int ex01() {

    int scanned_number = 1000 ;
    int sumOfMultiples = 0;

    for (int multiple=1; multiple<scanned_number; multiple++) {
        if (multiple % 3 == 0 || multiple % 5 == 0) {

            sumOfMultiples += multiple ;
        }
    }

    return sumOfMultiples ;

}

long long int ex02() {

    const int fibo_init_1 = 1, fibo_init_2 = 2 ;
    const long long int limit = 4000000 ;
    long long int sum_even_fibo = 2 ;

    int fibo_a = fibo_init_1, fibo_b = fibo_init_2 ;

    while ( fibo_a + fibo_b < limit ) {

        int fibo_temp = fibo_a + fibo_b ;

        fibo_a = fibo_b ;
        fibo_b = fibo_temp ;

        printf("F.a = %lli | F.b = %lli\n", fibo_a, fibo_b ) ;

        if ( fibo_b % 2 == 0 ) {
            sum_even_fibo += fibo_b ;
        }
    }

    return sum_even_fibo ;
}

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


int number_digitLength( int x ) {

    int buffer = x ;
    int digitCounter = 0 ;

    while (buffer > 0) {
        buffer /= 10 ;
        digitCounter ++ ;
    }

    return digitCounter ;
}

bool isNumberPalindrome( int x ) {



}

int ex04() {

    int max3digits = 999 ;
    int maxPalindrome = 0 ;

    for (int i=1; i<=max3digits ; i++) {
        for (int j=1; j<=max3digits ; j++) {

            int testMultiplication = i * j ;

            if ( isNumberPalindrome(testMultiplication) && testMultiplication > maxPalindrome) {
                maxPalindrome = testMultiplication ;
            }
        }
    }

    return maxPalindrome ;
}

int main(void) {

    //int ex1_answer = ex01() ; printf("%i", ex1_answer) ;
    //long long int ex2_answer = ex02() ; printf("%lli", ex2_answer) ;
    //long long int ex3_answer = ex03() ; printf("%lli", ex3_answer) ;
    long long int ex4_answer = ex04() ; printf("%lli", ex4_answer) ;

    return 0;
}