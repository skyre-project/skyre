// name: SetTargetStateAndBeginTransition  // src: GUESS (confidence: low) (stores byte target at +0x84, and if the float target changed, resets transition timer/duration field)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415c40a0: updates state byte at +0x84 and initializes float transition fields at +0x68..+0x80 if target changed
#include <stdint.h>

namespace {
// Struct_1415c40a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c40a0_a1 {
    unsigned char _pad_0[0x68];
    float unk68;                        // 68
    float unk6C;                        // 6C
    float unk70;                        // 70
    unsigned int unk74;                 // 74
    float unk78;                        // 78
    unsigned char unk7C[0x8];           // 7C
    char level;                         // 84  src: GUESS (low)
    unsigned char _pad_85[0x3];
};
static_assert(sizeof(Struct_1415c40a0_a1) == 0x88, "Struct_1415c40a0_a1 layout");
}

extern "C" void sub_1415c40a0(Struct_1415c40a0_a1* object /* src: GUESS (low) */, uint8_t level /* src: GUESS (low) */) {
    object->level = level;
    float v = level;
    if (v != object->unk70) {
        float unk68;
        float unk78;
        if (v == 0.25f) {
            unk68 = v;
            unk78 = 0.0f;
        } else {
            unk68 = 0.25f;
            unk78 = 0.15f;
        }
        object->unk68 = unk68;
        (*(uint64_t*)&object->unk7C) = 0;
        object->unk70 = v;
        object->unk78 = unk78;
        object->unk6C = 0.25f;
        object->unk74 = 1;
    }
}
