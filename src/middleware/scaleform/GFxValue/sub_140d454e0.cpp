// name: GFxMovieRoot::ClearIntervalTimer  // src: GUESS (confidence: medium) (finds the interval timer with an id and clears it)
// sub_140d454e0: find entry in array at +0x2628 by id at +0x58 and invoke sub_140d76fd0
#include "types/GFxMovieRoot.h"
#include <stdint.h>

namespace {
// Struct_140d454e0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d454e0_item {
    unsigned char _pad_0[0x58];
    int timerId;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140d454e0_item) == 0x60, "Struct_140d454e0_item layout");
}

extern "C" void sub_140d76fd0(char* a);

extern "C" void sub_140d454e0(GFxMovieRoot* movieRoot /* src: GUESS (medium) */, int timerId /* src: GUESS (medium) */) {
    uint64_t count = movieRoot->IntervalTimers_Size;
    uint64_t i = 0;
    if (count) {
        char** arr = (char**)movieRoot->IntervalTimers;
        while (true) {
            Struct_140d454e0_item* item = (Struct_140d454e0_item*)arr[i];
            if (item && item->timerId == timerId) {
                sub_140d76fd0((char*)item);
                return;
            }
            if (++i >= count)
                break;
        }
    }
}
