// name: DrawFrameImage (four borders)  // src: GUESS (confidence: medium) (nine rectangles of one texture; like sub_1415d5770 with a border of its own for each side)
// sub_1415d54d0: draws a picture as a frame with four borders of their own thickness: the corners keep their size while the
// middle stretches.
#include "ui_nine_slice.h"

extern "C" void sub_1415d54d0(ui::TexturedRect* image /* src: GUESS (medium) */, float leftInTexture /* src: GUESS (high) */,
                              float leftOnScreen /* src: GUESS (high) */, float topInTexture /* src: GUESS (high) */,
                              float topOnScreen /* src: GUESS (high) */, float rightInTexture /* src: GUESS (high) */,
                              float rightOnScreen /* src: GUESS (high) */, float bottomInTexture /* src: GUESS (high) */,
                              float bottomOnScreen /* src: GUESS (high) */) {
    ui::DrawNineSlice(image, {leftInTexture, leftOnScreen}, {topInTexture, topOnScreen}, {rightInTexture, rightOnScreen},
                      {bottomInTexture, bottomOnScreen});
}
