// name: ApplyToRecordRange  // src: GUESS (confidence: low) (loops count times over 0x28-byte records from base+index, calling one routine per record and returni)
#include "skd_ints.h"
// sub_1405adb30: for a3 records of size 0x28 from *a1 + 0x28*a2, call sub_14125ac80 on each; return last result.

// Opaque_1405adb30_last: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405adb30_last;

extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self /* src: GUESS (medium) */);  // 14125ac80

extern "C" void* sub_1405adb30(u64* table /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    Opaque_1405adb30_last* last;  // src: GUESS (high)
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        char* record = (char*)(*table) + 0x28ULL * index;  // src: GUESS (medium)  // first record of the range
        do {
            last = (Opaque_1405adb30_last*)BSPlatform_ContentId_ctor_5ac80(record);  // src: GUESS (low)
            record += 0x28;
            --remaining;
        } while (remaining);
    }
    return last;  // src: GUESS (low)
}
