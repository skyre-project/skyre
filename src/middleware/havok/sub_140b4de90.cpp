// name: hkpWorldObject::copyProperties  // src: LE_MAP (order: between 140b4de10 and 140b4e8e0, callees or strings agree)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b4de90: grow-if-needed and copy 16-byte elements from a2's array into a1's array; sets a1 count; returns tail pointer.
#include "types/hkpWorldObject.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

namespace {
struct Arr {
    char* data;
    int size;
    unsigned cap;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_140b4de90(hkpWorldObject* self, hkpWorldObject* otherObj /* src: GUESS (medium) */) {
    int size = otherObj->properties.size;
    Arr* arr = (Arr*)&self->properties;
    int reloadedSize = size;
    if (size > arr->size)
        reloadedSize = arr->size;
    int capacity = arr->cap & 0x3FFFFFFF;
    if (capacity < size) {
        int doubledCapacity = 2 * capacity;
        int newCap = size;
        if (size < doubledCapacity)
            newCap = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)arr, newCap, 16);
    }
    char* data = arr->data;
    if (reloadedSize > 0) {
        long long sourceOffset = (long long)otherObj->properties.data - (long long)data;
        long long remaining = reloadedSize;
        do {
            __m128 chunk = _mm_loadu_ps((float*)(data + sourceOffset));
            data += 16;
            _mm_storeu_ps((float*)(data - 16), chunk);
            --remaining;
        } while (remaining);
    }
    int restCount = size - reloadedSize;
    __m128* result = &((__m128*)arr->data)[reloadedSize];
    if (size - reloadedSize > 0) {
        long long restOffset = (long long)otherObj->properties.data - (long long)arr->data;
        do {
            if (result)
                _mm_storeu_ps((float*)result, _mm_loadu_ps((float*)((char*)result + restOffset)));
            ++result;
            --restCount;
        } while (restCount);
    }
    arr->size = size;
    return result;
}
