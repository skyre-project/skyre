// name: Box2D_HitTest  // src: GUESS (confidence: low) (tests a 2D point against min/max floats at offsets 0x0C-0x18, writes a hit record on success)
// sub_1415f5880: 2D bounding-box containment check
#include <stdint.h>

namespace {
// Struct_1415f5880_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f5880_a1 {
    unsigned char _pad_0[0xC];
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x34];
    unsigned int unk50;  // 50
};
static_assert(sizeof(Struct_1415f5880_a1) == 0x54, "Struct_1415f5880_a1 layout");
}

namespace {
// Struct_1415f5880_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f5880_a3 {
    void* unk00;  // 00
    unsigned char _pad_8[0xC];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1415f5880_a3) == 0x18, "Struct_1415f5880_a3 layout");
}

extern "C" bool sub_1415f5880(Struct_1415f5880_a1* object /* src: GUESS (low) */, const float* point /* src: GUESS (medium) */, Struct_1415f5880_a3* out /* src: GUESS (medium) */) {
    float x = point[0];
    if (x <= *(const float*)&object->unk14 && x >= *(const float*)&object->unk0C) {
        float y = point[1];
        if (y <= *(const float*)&object->unk18 && y >= *(const float*)&object->unk10) {
            out->unk00 = object;
            out->unk14 = object->unk50;
            return true;
        }
    }
    return false;
}
