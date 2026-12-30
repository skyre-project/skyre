// name: tesforms_FindKeyIndex  // src: GUESS (confidence: low) (linear scan of 64-bit keys in inline-or-heap array, returns bool hit and calls sub_1405eb880 on matc)
#include <windows.h>
#include "skd_ints.h"

// Opaque_1405ea7e0_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ea7e0_base;

namespace {
// Struct_1405ea7e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ea7e0_self {
    int allocFlags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1405ea7e0_self) == 0x20, "Struct_1405ea7e0_self layout");
}

extern "C" void BSTSmallArray_RemoveRange_eb880(void*, int, int);  // 1405eb880

// Linear find of *key in the array at obj; on hit, calls sub_1405eb880(obj, idx, 1) and returns true.
extern "C" bool sub_1405ea7e0(Struct_1405ea7e0_self* obj /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    Struct_1405ea7e0_self* self = obj;
    unsigned count = self->count;  // src: GUESS (high) array length at +0x18
    unsigned hitIndex = 0xFFFFFFFFu;  // src: GUESS (medium) 0xFFFFFFFF means not found
    unsigned scan = 0;  // src: GUESS (high) loop counter
    if (count) {
        do {
            if (hitIndex != 0xFFFFFFFFu) break;
            // Inline storage when the flag at +0 is negative, otherwise a heap pointer at +8.
            Opaque_1405ea7e0_base* base = (Opaque_1405ea7e0_base*)((self->allocFlags >= 0) ? (char*)self->entries : (char*)&self->entries);  // src: GUESS (medium)
            unsigned cur = scan;  // src: GUESS (high) current slot
            hitIndex = scan;
            scan++;
            if (((unsigned long long*)base)[cur] != *key) hitIndex = 0xFFFFFFFFu;
        } while (scan < count);
        if (hitIndex != 0xFFFFFFFFu) BSTSmallArray_RemoveRange_eb880(obj, hitIndex, 1);
    }
    return hitIndex != 0xFFFFFFFFu;
}
