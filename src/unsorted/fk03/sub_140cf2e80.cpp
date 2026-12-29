#include "types/ButtonEvent.h"
// name: ButtonEvent::IsDown  // src: COMMUNITY (CrashLogger; the code agrees: value nonzero and held time zero)
// Checks whether float at +0x28 is non-zero and float at +0x2C is zero.

extern "C" bool sub_140cf2e80(const ButtonEvent* self) {
    if (*(const float*)((const char*)self + 0x28) != 0.0f &&
        *(const float*)((const char*)self + 0x2c) == 0.0f) {
        return true;
    }
    return false;
}
