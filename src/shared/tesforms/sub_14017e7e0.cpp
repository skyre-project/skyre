// name: ReleaseRefCountedRange  // src: GUESS (confidence: medium) (loops over stride-0x18 entries, decrements refcount at +0x10 with InterlockedExchangeAdd, calls vtab)
// Releases a run of refcounted entries (stride 0x18) starting at index a2, a3 entries long.
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_14017e7e0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14017e7e0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14017e7e0_unk00_el) == 0x18, "Struct_14017e7e0_unk00_el layout");
}

namespace {
// Struct_14017e7e0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017e7e0_owner {
    Struct_14017e7e0_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017e7e0_owner) == 0x8, "Struct_14017e7e0_owner layout");
}

extern "C" void sub_14017e7e0(Struct_14017e7e0_owner* owner /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        volatile long** entry = (volatile long**)(owner->entries)[startIndex].unk00;  // src: GUESS (medium)
        unsigned int remaining = count;  // src: GUESS (high)
        do {
            NiRefObject* refObj = (NiRefObject*)*entry;  // src: GUESS (medium)
            if (refObj) {
                // Drop one reference; the last release (count 1 -> 0) calls the object's slot-1 virtual.
                if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                    refObj->DeleteThis();
            }
            entry += 3;
            --remaining;
        } while (remaining);
    }
}
