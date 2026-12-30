// name: ReleaseRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements refcount at *slot, destroys +8 and frees 0x20 block on last ref)
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409ce2c0_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ce2c0_object {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ce2c0_object) == 0x10, "Struct_1409ce2c0_object layout");
}

// Release a refcounted 0x20-byte object held via a pointer at *slot; destroy +8 and free when last ref drops.
extern "C" void ReleaseAllEntries(void* p);  // 1409cad00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" unsigned long long sub_1409ce2c0(s64* slot /* src: GUESS (medium) */) {
    Struct_1409ce2c0_object* object = (Struct_1409ce2c0_object*)(*slot);  // src: GUESS (medium)
    unsigned long long prevRefCount = 0;  // src: GUESS (medium)
    if (object) {
        prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)object, -1);
        if ((unsigned int)prevRefCount == 1) {
            ReleaseAllEntries(&object->entries);
            operator_delete_sized(object, 0x20);
        }
    }
    return prevRefCount;  // src: GUESS (low)
}
