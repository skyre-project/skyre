// name: BinarySearchHandleByDistance  // src: GUESS (confidence: medium) (binary search over handle array, compares squared distance to origin via BSPointerHandle::get, retur)
// Binary search on a handle array ordered by squared 3D distance to a reference point.
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0

namespace {

struct RefArray {
    unsigned* data;
    uint64_t unk08;
    unsigned size;
};

struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct RefPtr {
    char* p;

    __forceinline RefPtr() : p(nullptr) {}

    __forceinline ~RefPtr() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 0x8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

__forceinline int CompareRefDist(unsigned* hA, unsigned* hB, const NiPoint3* origin) {
    RefPtr a;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(hA, &a.p);
    RefPtr b;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(hB, &b.p);

    int cmp = 0;
    char* pa = a.p;
    char* pb = b.p;
    if (pa && pb) {
        float ax = *(float*)(pa + 0x54) - origin->x;
        float ay = *(float*)(pa + 0x58) - origin->y;
        float az = *(float*)(pa + 0x5C) - origin->z;

        float bx = *(float*)(pb + 0x54) - origin->x;
        float by = *(float*)(pb + 0x58) - origin->y;
        float bz = *(float*)(pb + 0x5C) - origin->z;

        float distA = ax * ax + ay * ay + az * az;
        float distB = bx * bx + by * by + bz * bz;

        if (distA > distB) {
            cmp = 1;
        } else if (distB > distA) {
            cmp = -1;
        }
    }
    return cmp;
}

}  // namespace

extern "C" unsigned sub_140764fd0(RefArray* arr, unsigned* handle, const NiPoint3* origin, bool* found) {
    unsigned match = 0xFFFFFFFF;
    *found = false;
    int count = arr->size;
    if (!count) {
        return 0;
    }

    int low = 0;
    int high = count - 1;
    if (high >= 0) {
        do {
            if (match != 0xFFFFFFFF) {
                break;
            }
            int mid = low + ((high - low) >> 1);
            int cmp = CompareRefDist(handle, &arr->data[mid], origin);
            if (cmp > 0) {
                low = mid + 1;
            } else if (cmp < 0) {
                high = mid - 1;
            } else {
                match = mid;
                *found = true;
            }
        } while (low <= high);

        if (match != 0xFFFFFFFF) {
            return match;
        }
    }
    return low;
}
