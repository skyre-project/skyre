#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f1a9c0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1a9c0_base {
    unsigned char _pad_0[0x12];
    unsigned short sizes;  // 12  src: GUESS (low)
    unsigned char _pad_14[0x306C];
    unsigned char lock[0x8];  // 3080  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1a9c0_base) == 0x3088, "Struct_140f1a9c0_base layout");
}
// name: GetMaxTableEntryValue  // src: GUESS (confidence: low) (locks global block at +0x3080, scans 0x201 stride-0x18 u16 fields at +0x12 for maximum, unlocks)
// sub_140f1a9c0: lock base+0x3080, return max of u16 fields at base+0x12 (stride 0x18, 0x201 entries), unlock
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" char* DAT_14331dbe8;

extern "C" unsigned __int64 sub_140f1a9c0(void) {
    EnterCriticalSection(g_GetOrCreateSingletonPool_ptr + 0x3080);
    Struct_140f1a9c0_base* base = (Struct_140f1a9c0_base*)g_GetOrCreateSingletonPool_ptr;  // src: GUESS (medium) global block that holds the lock and the table
    unsigned __int64 maxValue = 0;  // src: GUESS (high) running maximum returned to caller
    ptrdiff_t remaining = 0x201;  // src: GUESS (high) entry count, loop runs 0x201 times
    unsigned short* entry = &base->sizes;  // src: GUESS (medium) first u16 field of the table
    do {
        u64 prevMax = maxValue;  // src: GUESS (medium) max before this entry
        maxValue = *entry;
        entry += 0xC;  // stride 0x18 bytes
        if (prevMax >= maxValue)
            maxValue = prevMax;
        --remaining;
    } while (remaining);
    LeaveCriticalSection(&base->lock);
    return maxValue;  // src: GUESS (low)
}
