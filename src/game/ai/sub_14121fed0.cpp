// name: BSTArray<AvoidActorInfo,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (order: between 14121e500 and 14121ffe0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 156, here 140)
// Resize a size-tracked array to a2 elements (growing capacity and filling new slots as needed); returns success.
#include "types/Struct_14121fc10.h"
#include <windows.h>

// Opaque_14121fed0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14121fed0_arr;

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSTArray_ConstructDefaultItems_1fc10(void* arr, unsigned int from, unsigned int count);  // 14121fc10

extern "C" bool sub_14121fed0(Opaque_14121fed0_arr* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (high) */) {
    Struct_14121fc10* hdr = (Struct_14121fc10*)arr;  // src: GUESS (medium) header holding capacity at +0x8 and count at +0x10
    bool success = 1;  // src: GUESS (high) returned to caller
    unsigned curCount;  // src: GUESS (medium) current count at +0x10
    if (!newCount)
        goto L11;
    curCount = hdr->unk10;
    if (newCount == curCount)
        goto L11;
    {
        unsigned capacity = hdr->unk08;  // src: GUESS (medium) allocated slots
        if (newCount <= capacity) {
            if (newCount < curCount)
                goto L11;
            goto L10;
        }
        // grow: realloc with existing elements preserved if the array already has storage
        if (capacity)
            success = BSTArrayHeapAllocator_Reallocate(arr, newCount, curCount, 0, 0, 0x40);  // src: GUESS (low)
        else
            success = BSTArrayHeapAllocator_Allocate(arr, newCount, 0x40);  // src: GUESS (low)
        if (success) {
            curCount = hdr->unk10;
            goto L10;
        }
        return success;  // src: GUESS (low)
    }
L10:
    BSTArray_ConstructDefaultItems_1fc10(arr, curCount, newCount - curCount);
L11:
    hdr->unk10 = newCount;
    return success;  // src: GUESS (low)
}
