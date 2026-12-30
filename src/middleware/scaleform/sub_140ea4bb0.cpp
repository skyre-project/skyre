// name: _libpadResetAccl  // src: COMMUNITY (CrashLogger; the code agrees: resets a three-float vector to 0,1,0, accel at rest)
// sub_140ea4bb0: initializes a 3-dword struct (+0 = 0, +4 = 0x3f80000000000000ULL) and returns 0
#include <stdint.h>

namespace {
// Struct_140ea4bb0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea4bb0_a1_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ea4bb0_a1_2) == 0x8, "Struct_140ea4bb0_a1_2 layout");
}

namespace {
// Struct_140ea4bb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea4bb0_a1 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140ea4bb0_a1) == 0x8, "Struct_140ea4bb0_a1 layout");
}

extern "C" uint64_t sub_140ea4bb0(Struct_140ea4bb0_a1* stateBlock /* src: GUESS (low) */) {
    *(uint64_t*)((Struct_140ea4bb0_a1_2*)stateBlock)->unk04 = 0x3F800000ULL;
    stateBlock->unk00 = 0;
    return 0;
}
