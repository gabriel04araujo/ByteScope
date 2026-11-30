#include <stdio.h>
#include "about.h"

int main(int argc, char *argv[]) {

    // argc -> byteScope.exe [0], file.pdf[1] == argc = 1

    if (argc < 1) {
        printf("No input file specified.");
    } else {
        printf(argv[1]);
        print_about();
    }

    return 0;
}