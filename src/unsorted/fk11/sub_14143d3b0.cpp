// name: InitFiveSubBuffersAndState  // src: GUESS (confidence: low) (zeroes five embedded 0x28-byte buffer sub-objects at fixed offsets, then clears trailing fields, ret)
// sub_14143d3b0: initializes a 0x2F0-byte structure containing five embedded buffer sub-objects and trailing state fields.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14143d3b0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14143d3b0_a1_2 {
    unsigned char unk00[0xA0];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x120];         // A0  src: SHAPE (embedded object: address only)
    unsigned char unk1C0[0x40];         // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk200[0x60];         // 200  src: SHAPE (embedded object: address only)
    unsigned char unk260[0x8];          // 260  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14143d3b0_a1_2) == 0x268, "Struct_14143d3b0_a1_2 layout");
}

namespace {
// Struct_14143d3b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143d3b0_a1 {
    unsigned char _pad_0[0x2C8];
    unsigned char unk2C8;  // 2C8
    unsigned char _pad_2C9[0xF];
    unsigned char unk2D8;  // 2D8
    unsigned char _pad_2D9[0x7];
    unsigned long long unk2E0;          // 2E0
    unsigned char unk2E8;               // 2E8
    unsigned char _pad_2E9[0x3];
    unsigned int unk2EC;  // 2EC
};
static_assert(sizeof(Struct_14143d3b0_a1) == 0x2F0, "Struct_14143d3b0_a1 layout");
}

namespace {
struct SubBuf {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
    uint64_t f18;
    uint8_t f20;

    __forceinline void init() {
        f0 = 0;
        f8 = 0;
        f10 = 0;
        f18 = 0;
        f20 = 0;
        _ReadWriteBarrier();
        f8 = f0;
    }
};
}

extern "C" void* sub_14143d3b0(Struct_14143d3b0_a1* buffers /* src: GUESS (medium) */) {
    ((SubBuf*)((Struct_14143d3b0_a1_2*)buffers)->unk00)->init();
    ((SubBuf*)((Struct_14143d3b0_a1_2*)buffers)->unkA0)->init();
    ((SubBuf*)((Struct_14143d3b0_a1_2*)buffers)->unk1C0)->init();
    ((SubBuf*)((Struct_14143d3b0_a1_2*)buffers)->unk200)->init();
    ((SubBuf*)((Struct_14143d3b0_a1_2*)buffers)->unk260)->init();

    buffers->unk2C8 = 0;
    buffers->unk2D8 = 0;
    buffers->unk2E0 = 0;
    buffers->unk2E8 = 0;
    buffers->unk2EC = 0;
    return buffers;
}
