// name: GarbageCollector::ReleaseLastQueuedEntry  // src: GUESS (confidence: medium) (pops last BSTArray entry at a1+0x50, releases its refcount, reinitialises allocator when empty)
// Pops the last element of a BSTArray at a1+0x50 (releasing its refcounted entry), then re-initialises the allocator when empty.
#include "array_element.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14064f600_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064f600_self {
    unsigned char _pad_0[0x50];
    unsigned char entries[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int size;                          // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_14064f600_self) == 0x68, "Struct_14064f600_self layout");
}

namespace {
// Struct_14064f600_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064f600_arr {
    void* storage;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14064f600_arr) == 0x18, "Struct_14064f600_arr layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

namespace {
struct RefRelease {
    char* obj;
    ~RefRelease() {
        if (obj && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
};
}

extern "C" __int64 sub_14064f600(Struct_14064f600_self* self /* src: GUESS (high) */) {
    int size = self->size;  // src: GUESS (medium)
    if (!size)
        return 0;
    unsigned lastIdx = size - 1;  // src: GUESS (high)
    Struct_14064f600_arr* arr = (Struct_14064f600_arr*)&self->entries;  // src: GUESS (medium)
    unsigned toRelease = 1;  // src: GUESS (medium)
    unsigned remaining = arr->count - lastIdx - 1;  // src: GUESS (medium)
    if (remaining < toRelease)
        toRelease = remaining;
    {
        // Drop the reference held by the popped entry before the slot is overwritten.
        RefRelease releaser{*ARRAY_ELEMENT(char*, arr->storage, lastIdx)};  // src: GUESS (medium)
    }
    BSTArrayBase_MoveItems(&arr->count, arr->storage, lastIdx, arr->count - toRelease, toRelease, 8);
    --*(int*)&arr->count;
    if (!self->size) {
        // Array is empty: reset the allocator with the default capacity.
        void* allocArgs[2];  // src: GUESS (medium)
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = arr;
        BSTArrayBase_SetAllocSize(&arr->count, allocArgs, arr->capacity, 0x32, 8);
    }
    return 1;
}
