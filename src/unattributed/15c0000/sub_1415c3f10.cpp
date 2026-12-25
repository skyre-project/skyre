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
    void* unk58;                        // 58
    Struct_1415c3f10_other* unk60;      // 60
    float unk68;                        // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1415c3f10_self) == 0x70, "Struct_1415c3f10_self layout");
}

namespace {
// Struct_1415c3f10_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c3f10_other {
    Struct_1415c3f10_unk00* unk00;  // 00
    unsigned char _pad_8[0x4];
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415c3f10_other) == 0x20, "Struct_1415c3f10_other layout");
}
extern "C" char DAT_141b59880[];
extern "C" void** sub_1415c3f10(Struct_1415c3f10_self* self /* src: GUESS (medium) */);
extern "C" void** sub_1415c3f10(Struct_1415c3f10_self* self /* src: GUESS (medium) */) {
    float* rec = (float*)self->unk58;  // src: GUESS (medium) first record (UI_image3 quad)
    float scale = self->unk68;  // src: GUESS (medium) scale factor
    float q0 = rec[3] - (scale * 88.900002f);  // src: GUESS (low) quad component 0
    float q2 = (scale * 88.900002f) + rec[5];  // src: GUESS (low) quad component 2
    float q1 = rec[4] - (scale * 50.0f);  // src: GUESS (low) quad component 1
    float q3 = (scale * 50.0f) + rec[6];  // src: GUESS (low) quad component 3
    if (q0 < 400.0f) {
        q2 = (scale * 40.0f) + q2;
        q0 = (scale * 40.0f) + q0;
    }
    float quad[4];  // src: GUESS (medium) staging buffer for vcall
    quad[0] = q0;
    quad[1] = q1;
    quad[2] = q2;
    quad[3] = q3;
    if (*(char**)rec == UI_image3_vftable) {
        rec[3] = q0;
        rec[4] = q1;
        rec[5] = q2;
        rec[6] = q3;
    } else {
        (*(void (**)(void*, float*))(*(char**)rec + 0x40))(rec, quad);
    }
    Struct_1415c3f10_other* other = self->unk60;  // src: GUESS (medium) second record
    quad[0] = q0;
    quad[1] = q1;
    quad[2] = q2;
    quad[3] = q3;
    void** ret = (void**)other->unk00;  // src: GUESS (low) vtable of second record
    if ((void**)other->unk00 != (void**)UI_image3_vftable) {
        return (*(void** (**)(void*, float*))(other->unk00)->unk40)(other, quad);
    }
    other->unk0C = q0;
    other->unk10 = q1;
    other->unk14 = q2;
    other->unk18 = q3;
    return ret;  // src: GUESS (low)
}
