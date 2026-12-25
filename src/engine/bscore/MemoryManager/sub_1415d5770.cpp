// name: DrawFrameImage  // src: GUESS (confidence: medium) (nine rectangles of one texture; the images of the Creations menu with equal opposite borders call it)
// sub_1415d5770: draws a picture as a frame whose left and right borders are equally thick, and its top and bottom borders too:
// the corners keep their size while the middle stretches.
#include "ui_nine_slice.h"

extern "C" void sub_1415d5770(ui::TexturedRect* image /* src: GUESS (medium) */, float sideInTexture /* src: GUESS (high) */,
                              float sideOnScreen /* src: GUESS (high) */, float topInTexture /* src: GUESS (high) */,
                              float topOnScreen /* src: GUESS (high) */) {
    const ui::Border side = {sideInTexture, sideOnScreen};  // src: GUESS (high)
    const ui::Border topAndBottom = {topInTexture, topOnScreen};  // src: GUESS (high)
    ui::DrawNineSlice(image, side, topAndBottom, side, topAndBottom);
}
