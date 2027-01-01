// name: StaticInit_AtExit_ImageSpaceEffectHDR_ReleaseRefCountedSlot_1420d7608  // src: GUESS (confidence: high) (only registers sub_1417c37a0 for exit, which calls ReleaseRefCountedSlot; the global at 1420d7608; used by UpdateCrosshairTarget sub_14152e220)
#include "static_object.h"

extern "C" void sub_1417c37a0();

extern "C" void sub_140103cf0() {
    crt_atexit(sub_1417c37a0);
}
