// name: ConstructSixSlotArray  // src: GUESS (confidence: low) (loops six 0x10-byte slots calling one init helper, sets two dwords to 0x3F, returns self)
#include "skd_ints.h"
#include "types/_nested.h"
// sub_140fe8180: call sub_140ef7430 on six 0x10-byte slots, set two dwords at +0x60/+0x64 to 0x3F, return self

extern "C" void* NiPlane_ctor_f7430(void* p);  // 140ef7430

extern "C" void* sub_140fe8180(clib::NiFrustumPlanes* self /* src: GUESS (high) */) {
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
