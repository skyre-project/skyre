// name: ProcessRefCountedEntry  // src: GUESS (confidence: low) (vector count gate, InterlockedExchangeAdd addref on payload, then dispatch to sub_1401279d0; class o)
#include <intrin.h>
#include "skd_ints.h"

// Opaque_1415e3ad0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e3ad0_owner;

namespace {
// Struct_1415e3ad0_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e3ad0_elem {
    void* unk00;                        // 00
    void* refSlot;                        // 08  src: GUESS (low)
    unsigned int flagsA;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int flagsB;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415e3ad0_elem) == 0x20, "Struct_1415e3ad0_elem layout");
}
// sub_1415e3ad0: if vector has >=4 slots, resolve name via sub_1401274b0, addref payload, dispatch to sub_1401279d0.
struct RefObj;
extern "C" char* InternCString(void* a1, const char* key);  // 1401274b0
extern "C" void sub_1401279d0(void*, void* key, void* payload, int a, int b, int mode);

extern "C" unsigned long long sub_1415e3ad0(Opaque_1415e3ad0_owner* owner /* src: GUESS (low) */, const char*** entries /* src: GUESS (low) */, int mode /* src: GUESS (medium) */) {
    const char** begin = *entries;  // src: GUESS (medium)
    unsigned long long count = entries[1] - begin;  // src: GUESS (medium)
    if (count >= 4) {
        char* resolvedKey = InternCString(owner, *begin);  // src: GUESS (low)
        Struct_1415e3ad0_elem* elem = (Struct_1415e3ad0_elem*)*entries;  // src: GUESS (low)
        s64* refSlot = (s64*)elem->refSlot;  // src: GUESS (low)
        unsigned int flagsA = elem->flagsA;  // src: GUESS (low)
        unsigned int flagsB = elem->flagsB;  // src: GUESS (low)
        long long refObj = *refSlot;  // src: GUESS (low)
        long long ownerArg = (long long)elem;  // src: GUESS (low)
        if (refObj) {
            // addref the payload before handing it off
            ownerArg = (unsigned int)_InterlockedExchangeAdd((volatile long*)(refObj + 0x8), 1);
            refObj = *refSlot;
        }
        RefObj* payload = (RefObj*)refObj;  // src: GUESS (low) [retyped payload -> RefObj: GUESS (confidence: low), read off the code]
        sub_1401279d0((void*)ownerArg, resolvedKey, &payload, flagsA, flagsB, mode);
        return count;  // src: GUESS (low)
    }
    return count;  // src: GUESS (low)
}
