// name: hkMemoryTracker_IsValidPointer  // src: GUESS (confidence: medium) (true for null and for an address inside a known block or range)
// locals: src: GUESS (confidence: medium) (named from their use)
// Range/pointer validity check: writes bool result to *a2 and returns a2.
#include "types/Struct_140ab88b0.h"

namespace {
// Struct_140ab8a50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab8a50_a1 {
    unsigned char _pad_0[0x20];
    unsigned char blockMap[0xC];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int hashMask;                          // 2C  src: GUESS (medium)
    unsigned char rangeMap[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab8a50_a1) == 0x38, "Struct_140ab8a50_a1 layout");
}
extern "C" int hkMapBase_findKey(char* p, unsigned long long n);  // 140aa6700
extern "C" void* hkMemoryTracker_FindRange(char* p, unsigned long long k);  // 140abd7b0

extern "C" bool* sub_140ab8a50(Struct_140ab8a50_a1* tracker /* src: GUESS (medium) */, bool* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    if (!key) {
        *out = true;
        return out;
    }
    if ((int)hkMapBase_findKey((char*)&tracker->blockMap, key) <= tracker->hashMask)
        goto yes;
    {
        Struct_140ab88b0* foundRange = (Struct_140ab88b0*)hkMemoryTracker_FindRange((char*)&tracker->rangeMap, key);
        if (foundRange && foundRange->unk00 == key)
            goto yes;
    }
    {
        unsigned long long k = (key - 0x10) & ~1ULL;
        Struct_140ab88b0* nextRange = (Struct_140ab88b0*)hkMemoryTracker_FindRange((char*)&tracker->rangeMap, k);
        if (!nextRange)
            goto no;
        unsigned long long unk00 = nextRange->unk00;
        if (unk00 == k)
            goto yes;
        if ((key & 0xF) != 0 || key - unk00 < 0x10)
            goto no;
        if (key - *(int*)(key - 4) == unk00)
            goto yes;
    }
no:
    *out = false;
    return out;
yes:
    *out = true;
    return out;
}
