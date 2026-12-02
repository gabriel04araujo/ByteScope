
#include <stdio.h>
#include "about.h"

int main(int argc, char *argv[])
{
    if (argc < 2) {
        printf("No input file specified.\n");
        return 1;
    }

    printf("Input file: %s\n", argv[1]);

    print_about();

    return 0;
}
