/*  
2520 is the smallest number that can be divided by each of the numbers from 1 to 10 without any remainder.
What is the smallest positive number that is evenly divisible by all of the numbers from 1 to 20?
*/

#include <stdio.h>
#include <stdbool.h>
#include <limits.h>


unsigned long long int smallest_divisible_number(int min, int max){

    unsigned long long int foundNumber = 0 ;

    for( unsigned long long int testedNumber=1; testedNumber<ULLONG_MAX; testedNumber++){

        bool is_divisible_by_all_number = true ;

        for( int j = min ; j<=max; j++){
            if( testedNumber%j != 0){
                is_divisible_by_all_number = false ;
                break ;
            }
        }

        if( is_divisible_by_all_number ){
            foundNumber = testedNumber;
            break;
        }

    }

    return foundNumber ;
}






int main(){

    unsigned long long int answer;

    answer = smallest_divisible_number(1, 20) ;

    printf("%llu", answer) ;

    return 0 ;

}