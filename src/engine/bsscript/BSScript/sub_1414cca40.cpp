// name: ReleaseRefCounted  // src: GUESS (confidence: medium) (atomic decrement of refcount at self; on last release destroys +0x10 and +8 members and frees 0x28 b)
#include <intrin.h>

namespace {
// Struct_1414cca40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414cca40_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414cca40_self) == 0x18, "Struct_1414cca40_self layout");
}

// Opaque_1414cca40_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414cca40_self;
// sub_1414cca40: refcount release; on last ref, cleans +0x10 and +8 members and frees 0x28-byte object.
#include "types/_nested.h"
extern "C" void BSTArray_dtor_c6d50(void* p);  // 1414c6d50
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_1414cca40(Opaque_1414cca40_self* self /* src: GUESS (medium) */) {
    unsigned int prevRefs;  // src: GUESS (high)
    if (self) {
        // Atomic decrement; the old value of 1 means this release dropped the last reference.
        prevRefs = _InterlockedExchangeAdd((volatile long*)self, -1);
        if (prevRefs == 1) {
            BSTArray_dtor_c6d50(((Struct_1414cca40_self*)self)->unk10);
            BSFixedString_Release(((Struct_1414cca40_self*)self)->unk08);
            return ((long long (*)(void*, int))operator_delete_sized)(self, 0x28);
        }
    } else {
        return (long long)self;
    }
    return prevRefs;
}
