// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes pointer array, releases refcounted elements on zero, grows via GrowWithGap, zero-fills new s)
// Resize pointer array to new count: on 0 release elements; grow/shrink buffer, zero-fill new slots; returns success.
#include "polymorphic_object.h"
#include <intrin.h>
struct MovementControllerRefArray;

namespace {
// Struct_14079b700_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079b700_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14079b700_refObj) == 0x10, "Struct_14079b700_refObj layout");
}

struct ArrHdr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned count;
};

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void ReleaseRefRange_9ac40(MovementControllerRefArray* self, unsigned int first, unsigned int count);  // 14079ac40

extern "C" bool sub_14079b700(ArrHdr* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    unsigned char ret = 1;  // src: GUESS (medium)
    if (want == 0) {
        // Clearing the array: drop one reference from each live element.
        void** elem = arr->data;  // src: GUESS (medium)
        if (elem) {
            unsigned left = arr->count;  // src: GUESS (medium)
            if (left) {
                do {
                    Struct_14079b700_refObj* refObj = (Struct_14079b700_refObj*)*elem;  // src: GUESS (medium)
                    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                        ((PolymorphicObject*)refObj)->DeletingDtor(1);
                    ++elem;
                    --left;
                } while (left);
            }
        }
    } else {
        unsigned oldCount = arr->count;  // src: GUESS (medium)
        if (want == oldCount) {
            ret = 1;
        } else if (want <= arr->cap) {
            // Fits in current capacity: shrink in place or zero-fill the new tail.
            if (want < oldCount) {
                ReleaseRefRange_9ac40((MovementControllerRefArray*)arr, want, oldCount - want);
            } else {
                unsigned zeroCount = want - oldCount;  // src: GUESS (medium)
                if (zeroCount)
                    __stosq((unsigned __int64*)(arr->data + oldCount), 0, zeroCount);
            }
        } else {
            // Needs more capacity: reallocate (grow with gap if a buffer already exists).
            bool ok;
            if (arr->cap)
                ok = BSTArrayHeapAllocator_Reallocate(arr, want, oldCount, 0, 0, 8);
            else
                ok = BSTArrayHeapAllocator_Allocate(arr, want, 8);
            ret = ok;
            if (!ok)
                return false;
            unsigned grownCount = arr->count;  // src: GUESS (medium)
            unsigned zeroCount = want - grownCount;  // src: GUESS (medium)
            if (zeroCount)
                __stosq((unsigned __int64*)(arr->data + grownCount), 0, zeroCount);
        }
    }
    arr->count = want;
    return ret;  // src: GUESS (low)
}
