// name: BSGrabIKNote::ReadIntoStreamAccumulate  // src: GUESS (confidence: low) (calls a virtual on member at +0x298 with 4-byte size and count 1, then accumulates the returned byte)
// Calls vtable slot +0x10 of *(a1+0x298) with (obj, a2, 4, &tmp=4, 1), adds result into obj+8, returns it.
#include "types/BSGrabIKNote.h"

namespace {
// Struct_140f8b760_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8b760_self {
    unsigned char _pad_0[0x298];
    char* unk298;  // 298
};
static_assert(sizeof(Struct_140f8b760_self) == 0x2A0, "Struct_140f8b760_self layout");
}

namespace {
// Struct_140f8b760_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f8b760_target {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140f8b760_target) == 0x18, "Struct_140f8b760_target layout");
}

extern "C" int sub_140f8b760(BSGrabIKNote* self /* src: GUESS (medium) */, long long arg /* src: GUESS (low) */) {
    Struct_140f8b760_target* target = (Struct_140f8b760_target*)((Struct_140f8b760_self*)self)->unk298;  // src: GUESS (low)
    int tmp = 4;  // src: GUESS (low)
    int delta = (((int (*)(void*, long long, int, int*, int))target->unk10))(target, arg, 4, &tmp, 1);  // src: GUESS (low)
    target->unk08 += delta;
    return delta;  // src: GUESS (low)
}
