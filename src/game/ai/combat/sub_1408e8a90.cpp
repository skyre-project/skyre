// name: BSTArray<CombatPathingLocationWeightedGoal,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (BSTArray<CombatPathingLocationWeightedGoal,BSTArrayHeapAllocator>::SetSize, grow rv6 G1)
// Resize/clear a 0x40-byte-element array (data @+0, capacity @+8, count @+0x10); returns success.
#include "types/_nested.h"
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" long long sub_1408e7a80(void* arr, unsigned int idx, unsigned int n);
extern "C" void BSTArray_ConstructDefaultItems_e7950(void* arr, unsigned int idx, unsigned int n);  // 1408e7950
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_1408e8a90(clib::BSTArray<void>* arr /* src: GUESS (high) */, unsigned newCount /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (high)
    if (newCount == 0) {
        // Clearing: destroy every existing element, then fall through to store the zero count.
        char* data = (char*)arr->data;  // src: GUESS (high)
        if (data) {
            unsigned remaining = arr->size;  // src: GUESS (medium)
            if (remaining) {
                do {
                    BSPathingLocation_dtor_b6ab0(data);
                    data += 0x40;
                    --remaining;
                } while (remaining);
            }
        }
        goto store;
    }
    oldCount = arr->size;
    if (newCount == oldCount)
        goto store;
    {
        unsigned capacity = arr->capacity;  // src: GUESS (medium)
        if (newCount > capacity) {
            // Grow: allocate new storage, then fill the new tail.
            if (capacity == 0)
                ok = BSTArrayHeapAllocator_Allocate(arr, newCount, capacity + 0x40);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 0x40);  // src: GUESS (low)
            if (!ok)
                return false;
            oldCount = arr->size;
            BSTArray_ConstructDefaultItems_e7950(arr, oldCount, newCount - oldCount);
            goto store;
        }
        // Shrink destroys the excess tail; grow within capacity constructs the new tail.
        if (newCount < oldCount)
            sub_1408e7a80(arr, newCount, oldCount - newCount);
        else
            BSTArray_ConstructDefaultItems_e7950(arr, oldCount, newCount - oldCount);
    }
store:
    arr->size = newCount;
    return ok;  // src: GUESS (low)
}
