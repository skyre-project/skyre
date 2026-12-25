// name: DrawFrameImageIn (four borders)  // src: GUESS (confidence: medium) (stores the rectangle, then draws with sub_1415d54d0)
// sub_1415d53c0: puts a picture into a rectangle and draws it there as a frame with a border of its own for each side.
#include "ui_nine_slice.h"

// a rectangle on the screen; src: GUESS (confidence: high)
struct Struct_1415d53c0_rect {
    float left, top, right, bottom;  // 00
};

extern "C" void DrawFrameImage_four_borders(ui::TexturedRect* image, float leftInTexture, float leftOnScreen, float topInTexture, float topOnScreen,
                                            float rightInTexture, float rightOnScreen, float bottomInTexture, float bottomOnScreen);

extern "C" void sub_1415d53c0(ui::TexturedRect* image /* src: GUESS (medium) */, const Struct_1415d53c0_rect* rect /* src: GUESS (high) */,
                              float leftInTexture /* src: GUESS (high) */, float leftOnScreen /* src: GUESS (high) */,
                              float topInTexture /* src: GUESS (high) */, float topOnScreen /* src: GUESS (high) */,
                              float rightInTexture /* src: GUESS (high) */, float rightOnScreen /* src: GUESS (high) */,
                              float bottomInTexture /* src: GUESS (high) */, float bottomOnScreen /* src: GUESS (high) */) {
    image->left = rect->left;
    image->top = rect->top;
    image->right = rect->right;
    image->bottom = rect->bottom;
    DrawFrameImage_four_borders(image, leftInTexture, leftOnScreen, topInTexture, topOnScreen, rightInTexture, rightOnScreen, bottomInTexture,
                                bottomOnScreen);
}
