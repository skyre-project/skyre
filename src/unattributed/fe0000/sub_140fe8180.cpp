// name: ConstructSixSlotArray  // src: GUESS (confidence: low) (loops six 0x10-byte slots calling one init helper, sets two dwords to 0x3F, returns self)
#include "skd_ints.h"
// sub_140fe8180: call sub_140ef7430 on six 0x10-byte slots, set two dwords at +0x60/+0x64 to 0x3F, return self

namespace {
// Struct_140fe8180_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fe8180_self {
    unsigned char _pad_0[0x60];
    int activePlanes;                          // 60  src: GUESS (medium)
    int basePlaneStates;                          // 64  src: GUESS (low)
};
static_assert(sizeof(Struct_140fe8180_self) == 0x68, "Struct_140fe8180_self layout");
}
extern "C" void* NiPlane_ctor_f7430(void* p);  // 140ef7430

extern "C" void* sub_140fe8180(Struct_140fe8180_self* self /* src: GUESS (high) */) {
    char* cursor = (char*)self;  // src: GUESS (medium)
    s64 remaining = 6;  // src: GUESS (medium)
    do {
        NiPlane_ctor_f7430(cursor);
        cursor += 0x10;
        --remaining;
    } while (remaining);
    self->activePlanes = 0x3f;
    self->basePlaneStates = 0x3f;
    return self;  // src: GUESS (low)
}
