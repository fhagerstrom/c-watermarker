#ifndef WATERMARK_H
#define WATERMARK_H

#include <stdio.h>
#include <stdlib.h>

int load(unsigned char* img, unsigned char* stamp);
unsigned char* markImage(unsigned char* img, unsigned char* stamp);
void write(unsigned char* markedImg);

#endif