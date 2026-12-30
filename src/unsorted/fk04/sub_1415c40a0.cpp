// name: SetTargetStateAndBeginTransition  // src: GUESS (confidence: low) (stores byte target at +0x84, and if the float target changed, resets transition timer/duration field)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415c40a0: updates state byte at +0x84 and initializes float transition fields at +0x68..+0x80 if target changed
#include <stdint.h>

namespace {
// Struct_1415c40a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c40a0_a1 {
    unsigned char _pad_0[0x68];
    float startValue;                        // 68  src: GUESS (low)
    float unk6C;                        // 6C
    float targetValue;                        // 70  src: GUESS (low)
    unsigned int isTransitioning;                 // 74  src: GUESS (low)
    float duration;                        // 78  src: GUESS (low)
    unsigned char elapsedTime[0x8];           // 7C  src: GUESS (low)
    char level;                         // 84  src: GUESS (low)
    unsigned char _pad_85[0x3];
};
static_assert(sizeof(Struct_1415c40a0_a1) == 0x88, "Struct_1415c40a0_a1 layout");
}

extern "C" void sub_1415c40a0(Struct_1415c40a0_a1* object /* src: GUESS (low) */, uint8_t level /* src: GUESS (low) */) {
    object->level = level;
    float v = level;
    if (v != object->targetValue) {
        float unk68;
        float unk78;
        if (v == 0.25f) {
            unk68 = v;
            unk78 = 0.0f;
        } else {
            unk68 = 0.25f;
            unk78 = 0.15f;
        }
        object->startValue = unk68;
        (*(uint64_t*)&object->elapsedTime) = 0;
        object->targetValue = v;
        object->duration = unk78;
        object->unk6C = 0.25f;
        object->isTransitioning = 1;
    }
}
