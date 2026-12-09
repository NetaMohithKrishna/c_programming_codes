#include <stdio.h>

enum Day{
    Sunday=1,Monday=2,Tuesday=3,Wednesday=4,Thursday=5,Friday=6,Saturday=7
};

int main(){

    // enum = A user defined data type consist of set of
    //         named integer constants. replaces numbers with readable names

    // Sunday = 0
    // Monday = 1

    enum Day today = Sunday;
    
    printf("%d\n",today);

    return 0;

}