// name: ImageScroller::SetCompact  // src: GUESS (confidence: medium) (two sizes of the picture strip on the details page; the caller passes its unk190)
// sub_1415c4820: shows the pictures of a creation as a strip at the bottom of the screen, or over the whole screen: places the two arrows at
// the middle of the pictures' height and sets the area. In the strip, an arrow shows only when there are more pictures on its side.
#include "types/UI_element.h"
#include "ui_element_rect.h"

namespace {

// Struct_1415c4820_scroller: the picture scroller; src: SHAPE (unk<offset>; ImageScroller's header has no unk7C)
struct Struct_1415c4820_scroller {
    unsigned char _pad_0[0xC];
    float left;                         // 0C
    float top;                          // 10
    float right;                        // 14
    float bottom;                       // 18
    unsigned char _pad_1C[0x4C];
    int pictureCount;  // 68
    unsigned char _pad_6C[0x4];
    float pictureDistance;  // 70
    unsigned char _pad_74[0x8];
    float scrolled;  // 7C  where the first picture is
    unsigned char _pad_80[0x1D];
    bool wholeScreen;  // 9D
    unsigned char _pad_9E[0x2];
    UI_element* leftArrow;              // A0
    bool leftArrowShown;                // A8
    unsigned char _pad_A9[0x7];
    UI_element* rightArrow;             // B0
    bool rightArrowShown;               // B8
    unsigned char _pad_B9[0x7];
};
static_assert(sizeof(Struct_1415c4820_scroller) == 0xC0, "Struct_1415c4820_scroller layout");

__forceinline void MoveCenterYTo(UI_element* element, float y) {
    const float distance = y - ui::CenterY(element);
    element->top += distance;
    element->bottom += distance;
}

// Both arrows get the same height: that of the right one after its move.
__forceinline void PlaceArrows(Struct_1415c4820_scroller* scroller, float middle) {
    UI_element* arrow = scroller->rightArrow;
    const float distance = middle - ui::CenterY(arrow);
    const float y = ((arrow->bottom + distance) + (arrow->top + distance)) * 0.5f;
    MoveCenterYTo(arrow, y);
    MoveCenterYTo(scroller->leftArrow, y);
}

__forceinline void SetArea(Struct_1415c4820_scroller* scroller, float top, float bottom) {
    scroller->left = 0.0f;
    scroller->top = top;
    scroller->right = 3840.0f;
    scroller->bottom = bottom;
}

}  // namespace

extern "C" void sub_1415c4820(Struct_1415c4820_scroller* scroller /* src: GUESS (medium) */, bool compact /* src: GUESS (medium) */) {
    scroller->wholeScreen = !compact;
    if (!compact) {
        PlaceArrows(scroller, 1080.0f);
        SetArea(scroller, 0.0f, 2160.0f);
        return;
    }

    PlaceArrows(scroller, 230.0f);
    SetArea(scroller, 1610.0f, 2510.0f);
    scroller->leftArrowShown = scroller->scrolled < -380.0f;
    scroller->rightArrowShown = (float)(scroller->pictureCount - 1) * scroller->pictureDistance + scroller->scrolled > 3550.0f;
}
