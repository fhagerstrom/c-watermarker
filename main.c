#include "watermark.h"

int main(int argc, char* argv[])
{
    int mainWidth, mainHeight;
    int stampWidth, stampHeight;
    if(argc < 4)
    {
        printf("Too few arguments to run program! You are to enter an image to be watermarked, stamp image and the watermarked image.\n");
        exit(1);
    }

    else if(argc > 4)
    {
        printf("Too many arguments to run program! You are to enter an image to be watermarked, stamp image and the watermarked image.\n");
        exit(1);
    }

    else
    {
        printf("Correct number of arguments passed. Starting process...\n");
    }

    mainWidth, mainHeight, stampWidth, stampHeight = load(argv[1], argv[2]);
    argv[3] = markImage(argv[1], argv[2]);
    write(argv[3]);

    return 0;
}