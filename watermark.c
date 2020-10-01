#include "watermark.h"
#define STB_IMAGE_IMPLEMENTATION
#include "stb/stb_image.h"
#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb/stb_image_write.h"

// GLOBAL VARIABLES
int mainWidth, mainHeight, mainChannels;
int stampWidth, stampHeight, stampChannels;

/* LOAD IMAGES
   Using stbi_load to load images by specifying name, size (x, y), channels (RGB), and number of channels. 
*/
int markImage(char* img, char* stamp, char* markedImg)
{
    unsigned char* mainImg = stbi_load(img, &mainWidth, &mainHeight, &mainChannels, 3);
    unsigned char* stampImg = stbi_load(stamp, &stampWidth, &stampHeight, &stampChannels, 3);

    if(mainImg == NULL || stampImg == NULL) // If images cannot be found
    {
        printf("Error loading one of the images, try again.\n");
        exit(1);
    }

    if(stampWidth > mainWidth || stampHeight > mainHeight)
    {
        printf("The loaded stamp image is bigger than the image to be watermarked, please use a smaller stamp image!\n");
    }

    printf("Loaded main image with a width of %dpx, height of %dpx and %d channels.\n", mainWidth, mainHeight, mainChannels);
    printf("Loaded stamp image with a width of %dpx, height of %dpx and %d channels.\n", stampWidth, stampHeight, stampChannels);

   /* CREATE WATERMARK 
   Creates an xOffset and a yOffset variable.
   Loops through height and width and places the stamp image in the right corner of the main image,
   in this case with a margin of 10px from the bottom and the right side.
   */

    int xOffset = (mainWidth - stampWidth - 10);
    int yOffset = (mainHeight - stampWidth - 10);

    for (int y = 0; y < stampHeight; y++) // Loop through height
    {
        for (int x = 0; x < stampWidth; x++) // Loop through width
        {
            mainImg[(((y + yOffset) * mainWidth) + (x + xOffset)) * 3] = stampImg[((y * stampWidth) + x) * 3]; // Multiply by 3 for modifying only the red channel
        }
    }
    
    stbi_write_png(markedImg, mainWidth, mainHeight, 3, mainImg, 0);
    stbi_image_free(mainImg);
    stbi_image_free(stampImg);

    printf("Created watermarked image successfully!\n");
}
