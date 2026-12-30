// name: SteppedInterpolator::StepBack  // src: GUESS (confidence: low) (decrements index at +0xF4 clamped at zero, then starts a timed tween to index*stride)
// sub_141621f20: decrement step index (clamped >= 0) and start interpolation toward step * stride
#include <stdint.h>

namespace {
// Struct_141621f20_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141621f20_self_2 {
    unsigned char _pad_0[0xDC];
    unsigned char elapsedTime[0x4];  // DC  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141621f20_self_2) == 0xE0, "Struct_141621f20_self_2 layout");
}

namespace {
// Struct_141621f20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141621f20_self {
    unsigned char _pad_0[0xC8];
    float position;                        // C8  src: GUESS (low)
    float startPosition;                        // CC  src: GUESS (low)
    float targetPosition;                        // D0  src: GUESS (medium)
    int isMoving;                          // D4  src: GUESS (low)
    float dur;                        // D8  src: GUESS (low)
    unsigned char _pad_DC[0x18];
    int next;                          // F4  src: GUESS (low)
    float stepSize;                        // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141621f20_self) == 0xFC, "Struct_141621f20_self layout");
}

extern "C" void sub_141621f20(Struct_141621f20_self* self) {
    int cur = self->next;
    int next = 0;
    if (cur - 1 >= 0)
        next = cur - 1;
    if (next != cur) {
        float dur = 0.35f;
        self->next = next;
        float start = self->position;
        float target = (float)next * self->stepSize;
        float val;
        if (start == target) {
            dur = 0.0f;
            val = target;
        } else {
            val = start;
        }
        self->position = val;
        self->startPosition = start;
        self->targetPosition = target;
        self->dur = dur;
        self->isMoving = 1;
        *(uint64_t*)((Struct_141621f20_self_2*)self)->elapsedTime = 0;
    }
}
