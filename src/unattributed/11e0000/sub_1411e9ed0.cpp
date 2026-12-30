// name: ResizeRefcountedEntries  // src: GUESS (confidence: medium) (resize with refcount release on shrink)
#include "polymorphic_object.h"
#include "types/Struct_1411e9b70.h"
#include <intrin.h>
// Resize a 16-byte refcounted entry array (count at +0x10, capacity at +8) to a2 entries.
#include <windows.h>

namespace {
// Struct_1411e9ed0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e9ed0_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e9ed0_refObj) == 0xC, "Struct_1411e9ed0_refObj layout");
}

namespace {
// Struct_1411e9ed0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411e9ed0_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411e9ed0_arr) == 0x18, "Struct_1411e9ed0_arr layout");
}

extern "C" long long ReleaseRefcountedEntryRange_e9bb0(void* p, unsigned int want, unsigned int n);  // 1411e9bb0
extern "C" char* ConstructNavmeshDoorLinkRange(void* p, unsigned int from, unsigned int n);
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" unsigned char sub_1411e9ed0(Struct_1411e9b70* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    unsigned char result = 1;  // src: GUESS (medium)
    unsigned curCount;  // src: GUESS (medium)
    if (newCount == 0) {
        // Shrink to zero: release every entry's refcounted object first.
        char* entry = (char*)arr->entries;  // src: GUESS (medium)
        if (entry) {
            unsigned remaining = arr->count;  // src: GUESS (medium)
            if (remaining) {
                do {
                    Struct_1411e9ed0_refObj* refObj = (Struct_1411e9ed0_refObj*)*(void***)entry;  // src: GUESS (medium)
                    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                        ((PolymorphicObject*)refObj)->DeletingDtor(1);
                    entry += 0x10;
                    --remaining;
                } while (remaining);
            }
        }
        goto store;
    }
    curCount = arr->count;
    if (newCount == curCount) {
        result = 1;
        goto store;
    }
    {
        unsigned capacity = arr->unk08;  // src: GUESS (medium)
        if (newCount <= capacity) {
            if (newCount < curCount) {
                ReleaseRefcountedEntryRange_e9bb0(arr, newCount, curCount - newCount);
                goto store;
            }
            ConstructNavmeshDoorLinkRange(arr, curCount, newCount - curCount);
            goto store;
        }
        {
            bool ok;  // src: GUESS (medium)
            // Grow the buffer; the helpers differ by whether one already exists.
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(arr, newCount, curCount, 0, 0, 0x10);
            else
                ok = BSTArrayHeapAllocator_Allocate(arr, newCount, 0x10);
            result = ok;
            if (!ok)
                return result;
        }
        curCount = arr->count;
        ConstructNavmeshDoorLinkRange(arr, curCount, newCount - curCount);
    }
store:
    arr->count = newCount;
    return result;
}
