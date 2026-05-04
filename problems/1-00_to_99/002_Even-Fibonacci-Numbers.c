#include <stdio.h>

long long int ex02() {

    const long long int fibo_init_1 = 1, fibo_init_2 = 2 ;
    const long long int limit = 4000000 ;
    long long int sum_even_fibo = 2 ;

    long long int fibo_a = fibo_init_1, fibo_b = fibo_init_2 ;

    while ( fibo_a + fibo_b < limit ) {

        long long int fibo_temp = fibo_a + fibo_b ;

        fibo_a = fibo_b ;
        fibo_b = fibo_temp ;

        printf("F.a = %lli | F.b = %lli\n", fibo_a, fibo_b ) ;

        if ( fibo_b % 2 == 0 ) {
            sum_even_fibo += fibo_b ;
        }
    }

    return sum_even_fibo ;
}


int main(void) {

    long long int ex2_answer = ex02() ; printf("%lli", ex2_answer) ;

    return 0;
}