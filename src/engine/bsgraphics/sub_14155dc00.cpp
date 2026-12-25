// name: BSTArray<BSShadowLight::ShadowMapData,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (order: between 14155c850 and 14155df50; bytes alike, no other candidate close, callees or strings agree; FO4 size 265, here 281)
// sub_14155dc00 -- resize array of 0xf0-byte elements to n (destroy / grow+construct), returns success
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
extern "C" void BSTArray_ConstructDefaultItems_5da30(void* arr, unsigned int start, unsigned int count);  // 14155da30
extern "C" void BSTArray_DestructItems(void* arr, unsigned int start, unsigned int count);  // 14155db00
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int n, int elem);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int n, unsigned int cur, unsigned int a, unsigned int b, unsigned int elem);  // 140ce0d50
extern "C" char sub_14155dc00(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (high) */) {
    char success = 1;  // src: GUESS (medium)
    if (newCount == 0) {
        // Clearing: drop one reference on each of the two pointers in every 0xf0-byte element.
        if (array->data != nullptr && array->size != 0) {
            long long** entry = (long long**)((long long)array->data + 0x40);  // src: GUESS (low)
            unsigned long long remaining = array->size;  // src: GUESS (medium)
            do {
                NiRefObject* obj = (NiRefObject*)entry[1];  // src: GUESS (low)
                if (obj != 0) {
                    // Last reference frees the object through its vtable slot 1.
                    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) obj->DeleteThis();
                }
                obj = (NiRefObject*)entry[0];
                if (obj != 0) {
                    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) obj->DeleteThis();
                }
                entry += 0x1e;
                remaining--;
            } while (remaining != 0);
        }
    } else {
        unsigned curCount = array->size;  // src: GUESS (medium)
        if (newCount == curCount) {
            success = 1;
        } else {
            if (array->capacity < newCount) {
                // Grow: allocate on first use, otherwise grow with gap; fail early if that fails.
                if (array->capacity == 0)
                    success = BSTArrayHeapAllocator_Allocate(array, newCount, 0xf0);  // src: GUESS (low)
                else
                    success = BSTArrayHeapAllocator_Reallocate(array, newCount, curCount, 0, 0, 0xf0);  // src: GUESS (low)
                if (success == 0) return 0;
                curCount = array->size;
            } else if (newCount < curCount) {
                // Shrink: release the tail elements, then just store the new count.
                BSTArray_DestructItems(array, newCount, curCount - newCount);
                goto done;
            }
            BSTArray_ConstructDefaultItems_5da30(array, curCount, newCount - curCount);
        }
    }
done:
    array->size = newCount;
    return success;  // src: GUESS (low)
}
