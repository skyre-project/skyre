// name: BSTArray_NiPointer_Resize  // src: GUESS (confidence: medium) (resizes an array of NiPointer {data, cap +8, size +0x10}: 0 releases every element, shrinking releases the tail (sub_1410c2580), growing reallocates (sub_140ce0d50 / sub_140ce0cd0) and zero-fills; false only when the allocation fails)
// Retail 0x1410c25f0 (259 B), the NiPointer twin of sub_140582620.
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <string.h>

namespace {
// Struct_1410c25f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c25f0_entry {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410c25f0_entry) == 0x10, "Struct_1410c25f0_entry layout");
}

extern "C" void BSTArray_NiPointer_ReleaseRange_c2580(void* arr, unsigned int start, unsigned int n);  // 1410c2580
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0

namespace {
typedef void (*ReleaseFn)(char*);
}

extern "C" bool sub_1410c25f0(clib::BSTArray<void>* arr /* src: GUESS (high) */, unsigned newSize /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium) (success flag, false only on allocation failure)
    unsigned* sizeField = &arr->size;  // src: GUESS (medium) (element count at +0x10)
    if (newSize == 0) {
        char** elems = (char**)arr->data;  // src: GUESS (medium) (element data pointer)
        if (elems) {
            unsigned n = *sizeField;  // src: GUESS (medium) (old element count)
            for (unsigned long long i = n; i != 0; --i) {  // src: GUESS (medium) (loop counter over old elements)
                Struct_1410c25f0_entry* entry = (Struct_1410c25f0_entry*)*elems;  // src: GUESS (medium) (NiPointer target)
                // drop one reference; free the object when the count reaches zero
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) - 1 == 0) ((ReleaseFn)(*(const NiRefObject_vtbl**)((char*)entry))->DeleteThis)((char*)entry);
                ++elems;
            }
        }
        *sizeField = newSize;
        return ok;
    }
    unsigned size = *sizeField;  // src: GUESS (medium) (current element count)
    if (newSize == size) {
        *sizeField = newSize;
        return true;
    }
    unsigned cap = arr->capacity;  // src: GUESS (medium) (capacity at +8)
    if (newSize <= cap) {
        if (newSize < size) {
            BSTArray_NiPointer_ReleaseRange_c2580(arr, newSize, size - newSize);
        } else {
            unsigned add = newSize - size;  // src: GUESS (medium) (number of slots to zero-fill)
            if (add) memset(&((unsigned long long*)arr->data)[(unsigned long long)size], 0, (unsigned long long)add * 8);
        }
        *sizeField = newSize;
        return ok;
    }
    // grow: realloc when capacity exists, otherwise fresh allocation
    if (cap)
        ok = BSTArrayHeapAllocator_Reallocate(arr, newSize, size, 0, 0, 8);
    else
        ok = BSTArrayHeapAllocator_Allocate(arr, newSize, 8);
    if (!ok) return false;
    unsigned cur = *sizeField;  // src: GUESS (medium) (count after reallocation)
    unsigned add = newSize - cur;  // src: GUESS (medium) (slots to zero-fill after growth)
    if (add) memset(&((unsigned long long*)arr->data)[(unsigned long long)cur], 0, (unsigned long long)add * 8);
    *sizeField = newSize;
    return ok;
}
