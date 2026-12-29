// name: UI_Button3::CenterImageAt  // src: GUESS (confidence: medium) (moves the button's third image so that its centre lies at the given x and y)
// sub_1415f1b00: center child UI_image3 (+0x70) at (x, y), with fast path for UI_image3 vtable
#include "types/UI_Button3.h"
#include <stdint.h>

namespace {
// Struct_1415f1b00_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f1b00_vftable {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415f1b00_vftable) == 0x40, "Struct_1415f1b00_vftable layout");
}

extern "C" char vtbl_141b59880[];

namespace {
struct UIImage3 {
    Struct_1415f1b00_vftable* vftable;
    uint32_t pad08;
    float x1;
    float y1;
    float x2;
    float y2;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1415f1b00(UI_Button3* self, float x, float y) {
    UIImage3* img = (UIImage3*)self->image3;
    if (img->vftable == (void*)vtbl_141b59880) {
        float imageTop = img->y1;
        float imageBottom = img->y2;
        float imageLeft = img->x1;
        float imageRight = img->x2;
        float dy = y - (imageTop + imageBottom) * 0.5f;
        float dx = x - (imageLeft + imageRight) * 0.5f;
        img->y1 = imageTop + dy;
        img->y2 = imageBottom + dy;
        img->x1 = imageLeft + dx;
        img->x2 = imageRight + dx;
    } else {
        (*(void (**)(UIImage3*, float, float))(img->vftable)->unk38)(img, x, y);
    }
}
