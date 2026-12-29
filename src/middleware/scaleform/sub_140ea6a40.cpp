// name: libScePad::RememberThread_140ea6a40  // src: GUESS (confidence: medium) (both callers hand it the thread they just started for a pad)
// sub_140ea6a40: Puts a pad thread into the first free one of the 8 thread places; returns 0, or an error code when all are taken.
#include <stdint.h>
#include "global_names.h"

namespace {
constexpr int kMaxThreads = 8;  // src: GUESS (high) (the loop stops at 8)
constexpr int kErrorNoThreadPlace = (int)0x80010037;  // src: GUESS (medium) (returned when all places are taken)
}

extern "C" uintptr_t DAT_1432807b0[];  // the threads of the pads, 0 = free

extern "C" int sub_140ea6a40(uintptr_t thread /* src: GUESS (high) */) {
    int index = 0;
    for (const uintptr_t* place = g_PadDeviceThreads; *place; ++place) {
        if (++index >= kMaxThreads)
            return kErrorNoThreadPlace;
    }
    g_PadDeviceThreads[index] = thread;
    return 0;
}
