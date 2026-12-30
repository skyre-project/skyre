// name: HitTest2DBox  // src: GUESS (confidence: medium) (point-in-rectangle test on float bounds, gated by two flags, stores self and an id into the result)
// sub_141608fd0: 2D bounding-box hit-test and result store
#include "types/UI_button2.h"
#include <stdint.h>

namespace {
// Struct_141608fd0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141608fd0_a3 {
    void* button;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_141608fd0_a3) == 0x18, "Struct_141608fd0_a3 layout");
}

extern "C" bool sub_141608fd0(UI_button2* uiButton, const float* point /* src: GUESS (medium) */, Struct_141608fd0_a3* out /* src: GUESS (medium) */) {
    UI_button2* self = uiButton;
    if (self->visible && self->enabled) {
        float x = point[0];
        if (x <= self->right && x >= self->left) {
            float y = point[1];
            if (y <= self->bottom && y >= self->top) {
                out->button = self;
                out->unk14 = self->unk50;
                return true;
            }
        }
    }
    return false;
}
