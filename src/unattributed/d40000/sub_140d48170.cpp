// name: GFxMovieRoot::GetControllerMaskByFocusGroup  // src: COMMUNITY (CrashLogger; the code agrees: builds 16-bit mask of controllers matching a focus group)
// sub_140d48170: builds a 16-bit mask: bit i is set when the byte at +0x2b4c+i equals a2
#include <stdint.h>

extern "C" int sub_140d48170(uint8_t* bytes /* src: GUESS (medium) */, int value /* src: GUESS (medium) */)
{
    int mask = 0;  // src: GUESS (high)
#define STEP(i) if (bytes[0x2B4C + (i)] == value) mask |= (1 << (i));
    STEP(0) STEP(1) STEP(2) STEP(3) STEP(4) STEP(5) STEP(6) STEP(7)
    STEP(8) STEP(9) STEP(10) STEP(11) STEP(12) STEP(13) STEP(14) STEP(15)
#undef STEP
    return mask;  // src: GUESS (low)
}
