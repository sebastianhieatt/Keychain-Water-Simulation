//desktop/main.c
#include <stdio.h>
#include <string.h>
//frames have the format of "frm_0001", "frm_0002", etc...

int main(void) {
    FILE *fptr;
    for(int i = 0; i < 150; i++) {
        char buffer[16];
        snprintf(buffer, sizeof(buffer), "frm_%04d", i);
        strcat(buffer, ".ppm");
        fptr = fopen(buffer, "w");
        int w = 5;
        int h = 5;
        fprintf(fptr, "P6\n%d %d\n255\n", w, h);
        //fwrite()
    }
}