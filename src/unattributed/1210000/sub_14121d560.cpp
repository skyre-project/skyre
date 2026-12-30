// name: RefreshElementArray  // src: GUESS (confidence: low) (queries count via vtbl slot 0x20, resizes array with zeroed 0x24-byte slots, then calls per-element )
// Resizes the element array at a2 to v17 entries (zeroing new slots) and calls sub_1411fe7f0 per element; returns 1.
#include "types/Struct_14121d510.h"
#include "types/PathingStreamLoadGame.h"
#include <windows.h>
struct BSPathingStreamRead;

namespace {
// Struct_14121d560_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14121d560_array {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0x20];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14121d560_array) == 0x38, "Struct_14121d560_array layout");
}

extern "C" void ClearElementRange(Struct_14121d510* self, unsigned idx, unsigned cnt);
extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(void* self, unsigned int a, unsigned int b, unsigned int c);  // 140ce26c0: BSTArrayBase::ReserveStorage
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(void* arr, unsigned int newCount, unsigned int nFront, unsigned int gap, unsigned int nBack, unsigned int elemSize, unsigned int inlineBytes);  // 140ce2780: BSTSmallArrayBase::ReallocateWithGap
extern "C" void BSPathingAvoidNode_Read(void* elem, BSPathingStreamRead* owner);  // 1411fe7f0: ReadStreamElement36

extern "C" char sub_14121d560(PathingStreamLoadGame* self /* src: GUESS (medium) */, Struct_14121d510* array /* src: GUESS (medium) */) {
    unsigned count = 0;  // src: GUESS (medium) out-count from vtbl slot 0x20
    unsigned liveCount;  // src: GUESS (low) count used by the final loop
    unsigned index;  // src: GUESS (medium) loop index
    unsigned newCount;  // src: GUESS (medium) copy of count
    unsigned oldCount;  // src: GUESS (medium) current size stored at array+0x30
    unsigned capacity;  // src: GUESS (medium) low 31 bits of array header
    bool grown;  // src: GUESS (low) result of resize helper
    char* base;  // src: GUESS (low) element storage base
    unsigned extra;  // src: GUESS (low) number of slots to zero
    unsigned* slot;  // src: GUESS (low) current slot being zeroed
    unsigned* slotTail;  // src: GUESS (low) slot cursor offset by 5 dwords
    unsigned remaining;  // src: GUESS (low) zeroing loop counter
    char* elem;  // src: GUESS (low) element pointer for callback

    ((void (*)(void*, unsigned*))(*(PathingStreamLoadGame_vtbl**)(self))->DoRead_4)(self, &count);
    liveCount = count;
    index = 0;
    newCount = count;
    if (count) {
        oldCount = array->entryCount;
        if (count != oldCount) {
            capacity = array->capacityAndFlags & 0x7FFFFFFFu;
            if (count <= capacity) {
                if (count < oldCount) goto L17;
                base = (char*)&array->entries;
                extra = count - oldCount;
                if ((int)array->capacityAndFlags >= 0) base = *(char**)base;
                slot = (unsigned*)base + 9 * oldCount;
                if (!extra) goto L17;
                slotTail = slot + 5;
                remaining = extra;
                do {
                    *slot = 0;
                    slot += 9;
                    *(unsigned long long*)((char*)slotTail - 0x10) = 0;
                    *(unsigned long long*)((char*)slotTail - 0x8) = 0;
                    *slotTail = 0;
                    slotTail += 9;
                    --remaining;
                } while (remaining);
            } else {
                // Grow the storage first; inline vs heap variant depends on capacity.
                if (capacity)
                    grown = BSTSmallArrayHeapAllocatorCore_Reallocate(array, count, oldCount, 0, 0, 0x24, 0x24);
                else
                    grown = BSTSmallArrayHeapAllocatorCore_Allocate(array, count, 0x24, 0x24);
                if (!grown) {
                    liveCount = count;
                    goto L18;
                }
                ClearElementRange(array, array->entryCount, newCount - array->entryCount);
            }
            liveCount = count;
        }
    }
L17:
    array->entryCount = newCount;
L18:
    if (liveCount) {
        do {
            elem = (char*)&array->entries;
            if ((int)array->capacityAndFlags >= 0) elem = (char*)array->entries;
            BSPathingAvoidNode_Read(elem + 0x24u * index, self);
            index = index + 1;
        } while (index < count);
    }
    return 1;
}
