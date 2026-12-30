// name: BSTPriorityQueue::Insert  // src: GUESS (confidence: medium) (appends via ReserveSlot then sifts up by byte key at +0xC; min-heap insert)
// sub_1411b5140: insert pointer into a sorted heap-array (key byte at +0xC); returns true unless the append slot allocation failed.
#include "types/BSMusicEvent.h"
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1411b5140_parentSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411b5140_parentSlot {
    unsigned char _pad_0[0xC];
    unsigned char priority;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_1411b5140_itemRaw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b5140_itemRaw {
    unsigned char _pad_0[0xC];
    unsigned char priority;  // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_1411b5140_itemRaw) == 0x10, "Struct_1411b5140_itemRaw layout");
}

struct IAllocatorFunctor;
// BSTArrayBase::ReserveSlot
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" unsigned int sub_1411b5140(clib::BSTArray<void>* heap /* src: GUESS (medium) */, BSMusicEvent* item /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;
        char* owner;
        ~Functor() { vt = vtbl_1417e1408; }
    };
    unsigned newIndex;  // src: GUESS (medium) slot returned by the allocator, also the insert position
    unsigned holeIndex;  // src: GUESS (medium) sift-up hole position
    unsigned parentIndex;  // src: GUESS (medium) parent of the hole
    unsigned long long itemRaw;  // src: GUESS (low) raw slot value kept for the final store
    Struct_1411b5140_itemRaw* newItem;  // src: GUESS (medium) inserted pointer, key byte read at +0xC
    u64* parentSlot;  // src: GUESS (medium) slot at parentIndex
    u64* curSlot;  // src: GUESS (medium) slot at holeIndex
    u64* holeSlot;  // src: GUESS (medium) final hole slot

    {
        Functor allocator;  // src: GUESS (medium) functor passed to the reserve call
        allocator.vt = vtbl_1417e16e8;
        allocator.owner = (char*)heap;
        newIndex = BSTArrayBase_AddUninitialized(&heap->size, &allocator, heap->capacity, 8);
    }
    if (newIndex == 0xFFFFFFFF)
        return (bool)(newIndex != 0xFFFFFFFF);
    ((unsigned long long*)heap->data)[newIndex] = (unsigned long long)item->musicType;
    holeIndex = newIndex;
    if (!newIndex)
        return (bool)(newIndex != 0xFFFFFFFF);
    {
        u64* newSlot = ((unsigned long long*)heap->data) + newIndex;  // src: GUESS (medium) slot just written
        if (newSlot) {
            itemRaw = *newSlot;
            newItem = (Struct_1411b5140_itemRaw*)(*newSlot);
        } else {
            newItem = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
            itemRaw = 0;
        }
    }
    do {
        parentIndex = (holeIndex - 1) >> 1;
        parentSlot = ((unsigned long long*)heap->data) + parentIndex;
        if (*parentSlot) {
            if (!newItem || ((Struct_1411b5140_parentSlot*)(*parentSlot))->priority <= newItem->priority)
                break;
        }
        curSlot = ((unsigned long long*)heap->data) + holeIndex;
        if (!curSlot)
            goto L13;
        if (!parentSlot) {
            *curSlot = 0;
        L13:
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
            goto L14;
        }
        *curSlot = *parentSlot;
    L14:
        holeIndex = (holeIndex - 1) >> 1;
    } while (parentIndex);
    if (holeIndex != newIndex) {
        holeSlot = ((unsigned long long*)heap->data) + holeIndex;
        if (holeSlot) {
            *holeSlot = itemRaw;
        } else {
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
    }
    return (bool)(newIndex != 0xFFFFFFFF);
}
