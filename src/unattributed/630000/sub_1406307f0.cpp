// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes {data,capacity,count} array; grows via GrowWithGap, zero count tears down 0x10-byte elements)
// Resizes a {data, capacity, count} array to a2 elements, tearing down elements on zero and growing/shrinking otherwise.
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" void sub_14062e660(void** arr, unsigned at, unsigned n);
extern "C" long long sub_14062e7f0(void* arr, unsigned int at, unsigned int n);
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
struct BSStringPool__Entry;
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" bool sub_1406307f0(clib::BSTArray<void>* arr /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */) {
    clib::BSTArray<void>* base = arr;  // src: GUESS (medium) (byte view of arr for header offsets)
    bool result = true;  // src: GUESS (medium) (returned flag, true unless growth fails)
    if (count == 0) {
        char* elem = (char*)arr->data;  // src: GUESS (medium) (first element of the data block)
        if (elem) {
            unsigned elemCount = base->size;  // src: GUESS (medium) (count field)
            if (elemCount) {
                u64 remaining = elemCount;  // src: GUESS (high) (loop counter)
                do {
                    BSFixedString_Release(elem + 8);
                    BSFixedString_Release(elem);
                    elem += 0x10;
                    --remaining;
                } while (remaining);
            }
        }
    } else {
        unsigned curCount = base->size;  // src: GUESS (medium) (current element count)
        if (count != curCount) {
            unsigned capacity = base->capacity;  // src: GUESS (medium) (allocated capacity)
            if (count <= capacity) {
                if (count < curCount)
                    sub_14062e7f0(arr, count, curCount - count);
                else
                    sub_14062e660((void**)arr, curCount, count - curCount);
            } else {
                bool ok;  // src: GUESS (medium) (allocation/grow success flag)
                if (capacity)
                    ok = BSTArrayHeapAllocator_Reallocate(arr, count, curCount, 0, 0, 0x10);
                else
                    ok = BSTArrayHeapAllocator_Allocate(arr, count, 0x10);
                result = ok;
                if (!ok)
                    return false;
                curCount = base->size;
                sub_14062e660((void**)arr, curCount, count - curCount);
            }
        }
    }
    base->size = count;
    return result;
}
