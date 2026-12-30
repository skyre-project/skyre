// name: BSTSmartPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at self+8 via atomic add, destroys and frees the object on last release)
#include <intrin.h>
#include "skd_ints.h"
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1409c0150_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c0150_self {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c0150_self) == 0x10, "Struct_1409c0150_self layout");
}
// sub_1409c0150: release refcounted pointer at +8 of self; on last ref, destroy and free (size 0x38).
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_1409c0150(Struct_1409c0150_self* self /* src: GUESS (medium) */) {
    volatile long* refCount = (volatile long*)self->typeInfo;  // src: GUESS (medium) (refcount at +8)
    s64 prevCount;  // src: GUESS (medium) (result of InterlockedExchangeAdd)
    if (refCount) {
        prevCount = (unsigned int)_InterlockedExchangeAdd(refCount, -1);
        if ((int)prevCount == 1) {
            // last reference dropped: destroy object, then free it
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refCount);
            return ((long long (*)(void*, unsigned int))operator_delete_sized)((void*)refCount, 0x38);
        }
    }
    return prevCount;  // src: GUESS (low)
}
