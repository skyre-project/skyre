// name: DrawFrameImageIn  // src: GUESS (confidence: medium) (stores the rectangle, then draws with sub_1415d5770)
// sub_1415d5470: puts a picture into a rectangle and draws it there as a frame with equal opposite borders.
#include "ui_nine_slice.h"

// a rectangle on the screen; src: GUESS (confidence: high)
struct Struct_1415d5470_rect {
    float left, top, right, bottom;  // 00
};

extern "C" void DrawFrameImage(ui::TexturedRect* image, float sideInTexture, float sideOnScreen, float topInTexture, float topOnScreen);  // 1415d5770

extern "C" void sub_1415d5470(ui::TexturedRect* image /* src: GUESS (medium) */, const Struct_1415d5470_rect* rect /* src: GUESS (high) */,
                              float sideInTexture /* src: GUESS (high) */, float sideOnScreen /* src: GUESS (high) */,
                              float topInTexture /* src: GUESS (high) */, float topOnScreen /* src: GUESS (high) */) {
    image->left = rect->left;
    image->top = rect->top;
    image->right = rect->right;
    image->bottom = rect->bottom;
    DrawFrameImage(image, sideInTexture, sideOnScreen, topInTexture, topOnScreen);
}
