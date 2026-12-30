// name: ClampCurrentIndex  // src: GUESS (confidence: low) (clamps byte at +0x58 to [0, count-1] using count at +0x50; no names pin it down)
// Clamps *(signed char*)(a1 + 0x58) to [0, *(signed char*)(a1 + 0x50) - 1].
#include <stdint.h>

namespace {
// Struct_140b03970_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b03970_a1 {
    unsigned char _pad_0[0x50];
    signed char count;  // 50  src: GUESS (low)
    unsigned char _pad_51[0x7];
    signed char index;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b03970_a1) == 0x59, "Struct_140b03970_a1 layout");
}

extern "C" signed char sub_140b03970(Struct_140b03970_a1* trackState /* src: GUESS (medium) */) {
    signed char maxVal = trackState->count - 1;
    signed char val = trackState->index;
    if (val < 0)
        return 0;
    if (val > maxVal)
        return maxVal;
    return val;
}
