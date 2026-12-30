// name: GFxSwfPathData::PathsIterator::EdgesIterator::GetMoveXY  // src: GUESS (confidence: medium) (the start point of the path, scaled when wanted)
// sub_140e28410: read two integer fields at +0x40/+0x44 as floats, optionally scaled by +0x80.
#include <stdint.h>

namespace {
// Struct_140e28410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e28410_self {
    void* source;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140e28410_self) == 0x8, "Struct_140e28410_self layout");
}

namespace {
// Struct_140e28410_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e28410_p {
    unsigned char _pad_0[0x40];
    int outX;                          // 40  src: GUESS (low)
    int outY;                          // 44  src: GUESS (low)
    unsigned char _pad_48[0x38];
    float scale;                        // 80  src: GUESS (medium)
    unsigned char flags;                // 84  src: GUESS (medium)
    unsigned char _pad_85[0x3];
};
static_assert(sizeof(Struct_140e28410_p) == 0x88, "Struct_140e28410_p layout");
}

extern "C" void sub_140e28410(Struct_140e28410_self* self, float* outX, float* outY) {
    Struct_140e28410_p* p = (Struct_140e28410_p*)self->source;
    *outX = p->outX;
    *outY = p->outY;
    if ((int8_t)p->flags < 0) {
        *outX *= p->scale;
        *outY *= p->scale;
    }
}
