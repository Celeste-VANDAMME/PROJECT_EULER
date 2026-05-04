#include <stdio.h>
#include <stdbool.h>
#include <math.h>


int number_digitLength( int x ) {

    int buffer = x ;
    int digitCounter = 0 ;

    while (buffer > 0) {
        buffer /= 10 ;
        digitCounter ++ ;
    }

    return digitCounter ;
}


int number_reverser( int x ){

    int x_reversed ;

    while(x != 0){
        
        x_reversed = x_reversed*10 + (x % 10) ;
        x /= 10 ;
    }

    return x_reversed ;
}


bool isNumberPalindrome( int x ) {

    if(number_digitLength(x) <= 1 ){
        return true;
    }

    else{
        // We cut our input number in 2 sides.
        int x_firstHalf     = x / (int) pow(10, number_digitLength(x)/2 + (number_digitLength(x) % 2 == 1) ) ;
        int x_secondHalf    = x % (int) pow(10, number_digitLength(x)/2) ;

        //printf("1st half = %i\n", x_firstHalf) ;
        //printf("2nd half = %i\n\n", x_secondHalf) ;

        // Then, we reverse the first half and we compare it to the second half.
        int x_firstHalf_reversed = number_reverser( x_firstHalf ) ;

        if(x_firstHalf_reversed == x_secondHalf ) {
            return true ;
        }

        else{
            return false;
        }
    }
    
    // Emergency fallback if somehow we were to skip all steps:
    return false ;

}


int ex04() {

    int max3digits = 999 ;
    int maxPalindrome = 0 ;

    // BONUS:
    // Keep the i & j used to find the max palindrome
    int i_max = 0, j_max = 0 ;

    for (int i=1; i<=max3digits ; i++) {
        for (int j=1; j<=max3digits ; j++) {

            int testMultiplication = i * j ;

            if ( isNumberPalindrome(testMultiplication) && testMultiplication > maxPalindrome) {
                maxPalindrome = testMultiplication ;

                i_max = i ;
                j_max = j ;
            }
        }
    }

    printf("%i x %i = %i", i_max, j_max, maxPalindrome) ;

    return maxPalindrome ;
}


int main(void) {

    long long int ex4_answer = ex04() ; 
    
    printf("\n\n%lli", ex4_answer) ;
    
    return 0;
}