// name: ReleaseRefCounted  // src: GUESS (confidence: medium) (atomic decrement of refcount at self; on last release destroys +0x10 and +8 members and frees 0x28 b)
#include <intrin.h>

namespace {
// Struct_1414cca40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414cca40_self {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cca40_self) == 0x18, "Struct_1414cca40_self layout");
}

// Opaque_1414cca40_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414cca40_self;
// sub_1414cca40: refcount release; on last ref, cleans +0x10 and +8 members and frees 0x28-byte object.
#include "types/_nested.h"
extern "C" void BSTArray_dtor_c6d50(void* p);  // 1414c6d50
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// body: MUDCRAB (unmapped/support/Obj14cca40.cpp)
extern "C" void sub_1414cca40(Opaque_1414cca40_self* self /* src: GUESS (medium) */) {
    if (self) {
        Struct_1414cca40_self* obj = (Struct_1414cca40_self*)self;
        // Atomic decrement; the old value of 1 means this release dropped the last reference.
        if (_InterlockedExchangeAdd((volatile long*)obj, -1) == 1) {
            BSTArray_dtor_c6d50(obj->entries);
            BSFixedString_Release(obj->name);
            operator_delete_sized(obj, 0x28);
        }
    }
}
