// name: UIImage3Pair_UpdateQuads  // src: GUESS (confidence: low) (scales two UI_image3 float-quad records via fixed offsets and a vtable fallback at +0x40)
// sub_1415c3f10: update two UI_image3 float-quad records from a1+0x68 offset (vcall +0x40 fallback)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415c3f10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c3f10_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415c3f10_unk00) == 0x48, "Struct_1415c3f10_unk00 layout");
}

namespace {
struct Struct_1415c3f10_other;
}
namespace {
// Struct_1415c3f10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c3f10_self {
    unsigned char _pad_0[0x58];
    void* image;                        // 58  src: GUESS (medium)
    Struct_1415c3f10_other* secondImage;      // 60  src: GUESS (low)
    float scale;                        // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1415c3f10_self) == 0x70, "Struct_1415c3f10_self layout");
}

namespace {
// Struct_1415c3f10_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c3f10_other {
    Struct_1415c3f10_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float rectLeft;                        // 0C  src: GUESS (low)
    float rectTop;                        // 10  src: GUESS (low)
    float rectRight;                        // 14  src: GUESS (low)
    float rectBottom;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415c3f10_other) == 0x20, "Struct_1415c3f10_other layout");
}
extern "C" char DAT_141b59880[];
extern "C" void** sub_1415c3f10(Struct_1415c3f10_self* self /* src: GUESS (medium) */);
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1415c3f10(Struct_1415c3f10_self* self /* src: GUESS (medium) */) {
    float* rec = (float*)self->image;  // src: GUESS (medium) first record (UI_image3 quad)
    float scale = self->scale;  // src: GUESS (medium) scale factor
    float rectLeft = rec[3] - (scale * 88.900002f);  // src: GUESS (low) quad component 0
    float rectRight = (scale * 88.900002f) + rec[5];  // src: GUESS (low) quad component 2
    float rectTop = rec[4] - (scale * 50.0f);  // src: GUESS (low) quad component 1
    float rectBottom = (scale * 50.0f) + rec[6];  // src: GUESS (low) quad component 3
    if (rectLeft < 400.0f) {
        rectRight = (scale * 40.0f) + rectRight;
        rectLeft = (scale * 40.0f) + rectLeft;
    }
    float quad[4];  // src: GUESS (medium) staging buffer for vcall
    quad[0] = rectLeft;
    quad[1] = rectTop;
    quad[2] = rectRight;
    quad[3] = rectBottom;
    if (*(char**)rec == UI_image3_vftable) {
        rec[3] = rectLeft;
        rec[4] = rectTop;
        rec[5] = rectRight;
        rec[6] = rectBottom;
    } else {
        (*(void (**)(void*, float*))(*(char**)rec + 0x40))(rec, quad);
    }
    Struct_1415c3f10_other* other = self->secondImage;  // src: GUESS (medium) second record
    quad[0] = rectLeft;
    quad[1] = rectTop;
    quad[2] = rectRight;
    quad[3] = rectBottom;
    void** ret = (void**)other->vtbl;  // src: GUESS (low) vtable of second record
    if ((void**)other->vtbl != (void**)UI_image3_vftable) {
        return (*(void** (**)(void*, float*))(other->vtbl)->unk40)(other, quad);
    }
    other->rectLeft = rectLeft;
    other->rectTop = rectTop;
    other->rectRight = rectRight;
    other->rectBottom = rectBottom;
    return ret;  // src: GUESS (low)
}
