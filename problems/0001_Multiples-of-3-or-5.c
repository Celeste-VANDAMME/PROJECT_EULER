#include <stdio.h>
#include <stdbool.h>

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


int main(void) {

    int ex1_answer = ex01() ; printf("%i", ex1_answer) ;


    return 0;
}