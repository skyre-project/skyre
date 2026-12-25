// name: DestroyRecordRange  // src: GUESS (confidence: medium) (loops count times over 0x40-byte records from base+index*64, calling one per-record routine on each)
#include "skd_ints.h"
// sub_14079aba0: for a3 records of 0x40 bytes starting at *a1 + (a2<<6), call sub_1411b6ab0 on each.
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0

extern "C" void sub_14079aba0(void** base /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        // Records are 0x40 bytes each.
        char* record = (char*)*base + ((unsigned long long)index << 6);  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (high)
        do {
            BSPathingLocation_dtor_b6ab0(record);
            record += 0x40;
            --remaining;
        } while (remaining);
    }
}
