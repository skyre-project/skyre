// name: ProcessEntryRange  // src: GUESS (confidence: low) (loops over 16-byte entries from arrayBase+startIndex, calling one shared helper on entry+8 then entr)
#include "skd_ints.h"

extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" long long sub_14062e7f0(u64* arrayBase /* src: GUESS (low) */, unsigned startIndex /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */) {
    typedef void (*Fn1)(void*);
    typedef long long (*Fn2)(void*);
    long long result;  // src: GUESS (low)
    if (count) {
        char* entry = (char*)(*arrayBase + ((unsigned long long)startIndex << 4));  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        do {
            // each 16-byte entry: first callback on entry+8, then on entry+0
            BSFixedString_Release(entry + 8);
            result = ((Fn2)BSFixedString_Release)(entry);
            entry += 0x10;
            --remaining;
        } while (remaining);
    }
    return result;
}
