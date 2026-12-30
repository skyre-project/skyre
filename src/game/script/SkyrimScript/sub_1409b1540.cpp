// name: ReleaseRefCountedArrayEntries  // src: GUESS (confidence: medium) (loops array entries, decrements refcounts via InterlockedExchangeAdd, frees at zero, then zeroes siz)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1409b1540_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b1540_inner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b1540_inner) == 0xC, "Struct_1409b1540_inner layout");
}

namespace {
// Struct_1409b1540_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b1540_refObj {
    unsigned char _pad_0[0x10];
    void* child;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b1540_refObj) == 0x18, "Struct_1409b1540_refObj layout");
}
// Releases the refcounted entries of a holder array (entry count in array->size), optionally runs sub_140ce0ed0, and zeroes the count.
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1409b1540(clib::BSTArray<void>* array /* src: GUESS (high) */, char runCleanup /* src: GUESS (medium) */) {
    void** entry = (void**)array->data;  // src: GUESS (medium)
    if (entry) {
        unsigned int count = array->size;  // src: GUESS (medium)
        if (count) {
            unsigned int remaining = count;  // src: GUESS (medium)
            do {
                Struct_1409b1540_refObj* refObj = (Struct_1409b1540_refObj*)*entry;  // src: GUESS (medium)
                // Last reference dropped: release the owned child and free the object.
                if (refObj && _InterlockedExchangeAdd((volatile long*)refObj, -1) == 1) {
                    Struct_1409b1540_inner* inner = (Struct_1409b1540_inner*)refObj->child;  // src: GUESS (medium)
                    if (inner && _InterlockedExchangeAdd((volatile long*)&inner->refCount, -1) == 1)
                        ((PolymorphicObject*)inner)->DeletingDtor(1);
                    operator_delete_sized(refObj, 0x18);
                }
                ++entry;
                --remaining;
            } while (remaining);
        }
        if (runCleanup)
            BSTArrayHeapAllocator_Deallocate(array);
        array->size = 0;
    }
}
