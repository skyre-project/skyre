// name: ShiftEntriesUpByOne  // src: GUESS (confidence: low) (memmove of 16-byte entries from `first` to `first+1`, plus an 8-byte slot array shifted the same way)
#include "types/Struct_14061b270.h"
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

// Shifts the tail of a 16-byte-entry array (and a parallel 8-byte-slot array) up by one entry, memmove-style.
extern "C" void sub_14061b730(Struct_14061b270* base /* src: GUESS (medium) */, unsigned int first /* src: GUESS (medium) */, unsigned int last /* src: GUESS (medium) */) {
    unsigned int count = last - first;  // src: GUESS (medium)
    if (count) {
        u64 firstIdx = first;  // src: GUESS (medium)
        uintptr_t srcEntry = (uintptr_t)base + 0x10ULL * first;  // src: GUESS (medium)
        uintptr_t count64 = count;  // src: GUESS (medium)
        size_t entryBytes = 0x10ULL * count;  // src: GUESS (medium)
        if (entryBytes) {
            // Invalid-parameter path: null source or overflowed destination.
            if (srcEntry + 0x10 == 0 || !srcEntry) {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            } else {
                crt_memmove((void*)(srcEntry + 0x10), (const void*)srcEntry, entryBytes);
            }
        }
        uintptr_t srcSlot = (uintptr_t)base + 8 * (firstIdx + 9);  // src: GUESS (low)
        uintptr_t dstSlot = (uintptr_t)base + 8 * (firstIdx + 0xA);  // src: GUESS (low)
        if (8 * count64) {
            if (dstSlot && srcSlot) {
                crt_memmove((void*)dstSlot, (const void*)srcSlot, 8 * count64);
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
        }
    }
}
