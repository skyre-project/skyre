// name: HeapPushRefObj  // src: GUESS (confidence: medium) (min-heap push keyed by float at obj+0x44, sift-up)
// sub_1407c6330 - push the ref-counted object *objPtr onto the pointer min-heap at heap (BSTArray: data +0, cap +8,
// size +0x10), ordered by the float at object+0x44, and sift it up. Returns whether the slot could be reserved.
#include "types/ActorKnowledge.h"
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_1407c6330_objPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407c6330_objPtr {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1407c6330_parentSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407c6330_parentSlot {
    unsigned char _pad_0[0x44];
    float queuedTime;  // 44  src: GUESS (medium)
};
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" long _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct HeapFunctor {
    const void* vtbl;
    void* arr;
};
static __forceinline void invalidParam() {
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
}
}

extern "C" bool sub_1407c6330(clib::BSTArray<void>* heap /* src: GUESS (high) */,
                              u64* objPtr /* src: GUESS (high) */) {
    HeapFunctor heapFunctor;  // src: GUESS (medium) functor passed to the grow/reserve helper
    heapFunctor.vtbl = vtbl_1417e16e8;
    heapFunctor.arr = heap;
    unsigned slotIdx = BSTArrayBase_AddUninitialized(&heap->size, &heapFunctor, heap->capacity, 8);  // src: GUESS (low)
    bool reserved = slotIdx != 0xFFFFFFFFu;  // src: GUESS (high) true when a slot was reserved
    if (slotIdx != 0xFFFFFFFFu) {
        unsigned long long* heapData = (unsigned long long*)heap->data;  // src: GUESS (medium) element array
        heapData[slotIdx] = *objPtr;
        unsigned long long refObj = *objPtr;  // src: GUESS (medium) object being pushed
        if (refObj)
            _InterlockedIncrement((volatile long*)&((Struct_1407c6330_objPtr*)refObj)->refCount[0]);  // AddRef on the pushed object
        heapData[slotIdx] = refObj;
        if (slotIdx) {
            unsigned curIdx = slotIdx;  // src: GUESS (medium) current position while sifting up
            u64* lastSlot = (unsigned long long*)(*(char**)&heap->data) + slotIdx;  // src: GUESS (low) slot being sifted
            unsigned long long moved;  // src: GUESS (medium) value being sifted up
            if (lastSlot) {
                moved = *lastSlot;
            } else {
                moved = 0;
                invalidParam();
            }
            for (;;) {
                unsigned parentIdx = (curIdx - 1) >> 1;  // src: GUESS (high) binary heap parent index
                unsigned long long* arr = (unsigned long long*)heap->data;  // src: GUESS (medium) element array
                u64* parentSlot = arr + parentIdx;  // src: GUESS (medium) parent entry
                if (((Struct_1407c6330_parentSlot*)(*parentSlot))->queuedTime <= ((ActorKnowledge*)moved)->detectionQueuedTimeStamp.timeStamp)
                    break;
                u64* curSlot = arr + curIdx;  // src: GUESS (medium) current entry
                if (!curSlot) {
                    invalidParam();
                } else if (!parentSlot) {
                    *curSlot = 0;
                    invalidParam();
                } else {
                    *curSlot = *parentSlot;
                }
                curIdx = parentIdx;
                if (!parentIdx)
                    break;
            }
            if (curIdx != slotIdx) {
                u64* dstSlot = (unsigned long long*)(*(char**)&heap->data) + curIdx;  // src: GUESS (medium) final position
                if (dstSlot)
                    *dstSlot = moved;
                else
                    invalidParam();
            }
        }
    }
    return reserved;  // src: GUESS (low)
}
