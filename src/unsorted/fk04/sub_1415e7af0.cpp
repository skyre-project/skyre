// name: UIElement::HitTest  // src: GUESS (confidence: medium) (walks parent chain at +0x30 offsetting point, bounds-checks rect at +0x0C..+0x18, writes hit object )
// sub_1415e7af0: 2D bounds hit-test along parent chain (+0x30)
#include "types/UIDisplayNode.h"
#include "types/UI_image3.h"
#include <stdint.h>

namespace {
// Struct_1415e7af0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e7af0_a3 {
    void* uiImage;  // 00  src: GUESS (low)
    unsigned char _pad_8[0xC];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1415e7af0_a3) == 0x18, "Struct_1415e7af0_a3 layout");
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned char sub_1415e7af0(UI_image3* uiImage, const float* point /* src: GUESS (medium) */, Struct_1415e7af0_a3* out /* src: GUESS (medium) */) {
    UIDisplayNode* cur = uiImage->button3;
    float x = point[0];
    float y = point[1];
    for (; cur; cur = cur->parent) {
        x -= cur->offsetX;
        y -= cur->offsetY;
    }
    if (x <= uiImage->right && x >= uiImage->left &&
        y <= uiImage->bottom && y >= uiImage->top) {
        out->uiImage = uiImage;
        out->unk14 = uiImage->unk50;
        return (unsigned int)(bool)(true);
    }
    return (unsigned int)(bool)(false);
}
