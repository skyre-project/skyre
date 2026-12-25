#include <stddef.h>
#include "skd_ints.h"
#include "types/_nested.h"

// name: ProcessRecordRange  // src: GUESS (confidence: low) (loops count 16-byte records from base+index*16+8, calling one callee per record)
// Loop over `count` 16-byte records starting at *base + (index<<4) + 8, calling sub_140eb1100(record) for each.
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" __int64 sub_140fffef0(s64* base /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    __int64 result;
    if (count) {
        // Records are 16 bytes; the +8 skips the first 8 bytes of the entry.
        __int64 record = *base + ((unsigned __int64)index << 4) + 8;  // src: GUESS (medium)
        ptrdiff_t remaining = count;  // src: GUESS (medium)
        do {
            result = ((__int64 (*)(__int64))BSFixedString_Release)(record);
            record += 0x10;
            --remaining;
        } while (remaining);
    }
    return result;
}
