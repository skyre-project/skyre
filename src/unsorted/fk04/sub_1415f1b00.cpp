// name: CenterChildImage3  // src: GUESS (confidence: low) (moves child at +0x70 so its rect midpoint hits x,y; virtual fallback at +0x38)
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

extern "C" void sub_1415f1b00(UI_Button3* self, float x, float y) {
    UIImage3* img = (UIImage3*)self->image3;
    if (img->vftable == (void*)vtbl_141b59880) {
        float y1 = img->y1;
        float y2 = img->y2;
        float x1 = img->x1;
        float x2 = img->x2;
        float dy = y - (y1 + y2) * 0.5f;
        float dx = x - (x1 + x2) * 0.5f;
        img->y1 = y1 + dy;
        img->y2 = y2 + dy;
        img->x1 = x1 + dx;
        img->x2 = x2 + dx;
    } else {
        (*(void (**)(UIImage3*, float, float))(img->vftable)->unk38)(img, x, y);
    }
}
