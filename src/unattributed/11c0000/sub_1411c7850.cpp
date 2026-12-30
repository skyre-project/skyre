// name: BSScrapArray::Resize  // src: GUESS (confidence: medium) (resizes the array via BSScrapArray::Init/Grow callees, zero-fills new slots, releases refcounted ent)
// sub_1411c7850: resize refcounted pointer array (data +8, cap +0x10, size +0x18); count 0 releases all entries
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1411c7850_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c7850_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411c7850_obj) == 0x10, "Struct_1411c7850_obj layout");
}

struct ScrapArr {
    char _0[8];
    void** data;
    unsigned int cap;
    unsigned int _p;
    unsigned int size;
};

extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" void ReleaseRefCountedRange_c6f70(void* arrRef /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */);  // 1411c6f70

extern "C" bool sub_1411c7850(ScrapArr* arr /* src: GUESS (high) */, unsigned int newCount /* src: GUESS (high) */) {
    unsigned int copyCount;  // src: GUESS (high)
    bool result;  // src: GUESS (high)
    void** cursor;  // src: GUESS (high)
    unsigned int oldCount;  // src: GUESS (medium)
    s64 remaining;  // src: GUESS (medium)
    Struct_1411c7850_obj* obj;  // src: GUESS (high)
    unsigned int oldSize;  // src: GUESS (high)
    unsigned int cap;  // src: GUESS (high)
    unsigned int zeroStart;  // src: GUESS (medium)
    unsigned int zeroCount;  // src: GUESS (medium)
    bool grown;  // src: GUESS (medium)
    bool noZero;  // src: GUESS (medium)

    copyCount = newCount;
    result = true;
    if (newCount == 0) {
        cursor = arr->data;
        if (cursor) {
            oldCount = arr->size;
            if (oldCount) {
                remaining = oldCount;
                do {
                    obj = (Struct_1411c7850_obj*)*cursor;
                    // refcount lives at +8 of the entry; release the object when it hits zero
                    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1 == 0)
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    ++cursor;
                    --remaining;
                } while (remaining);
            }
        }
        goto LABEL_23;
    }
    oldSize = arr->size;
    if (newCount == oldSize) {
        result = true;
        goto LABEL_23;
    }
    cap = arr->cap;
    if (newCount <= cap) {
        if (newCount < oldSize) {
            ReleaseRefCountedRange_c6f70(arr, newCount, oldSize - newCount);
            goto LABEL_23;
        }
        zeroCount = newCount - oldSize;
        noZero = zeroCount == 0;
        zeroStart = oldSize;
        goto LABEL_21;
    }
    if (cap)
        grown = BSScrapArrayAllocator_Reallocate(arr, newCount, oldSize, 0, 0, 8);
    else
        grown = BSScrapArrayAllocator_Allocate(arr, newCount, 8);
    result = grown;
    if (grown) {
        zeroStart = arr->size;
        noZero = copyCount == zeroStart;
        zeroCount = copyCount - zeroStart;
        goto LABEL_21;
    }
    return result;
LABEL_21:
    // zero-fill the newly exposed slots
    if (!noZero)
        __stosq((unsigned long long*)(arr->data + zeroStart), 0, zeroCount);
LABEL_23:
    arr->size = copyCount;
    return result;
}
