// name: hkp3AxisSweep::hkpBpAxis::insert  // src: GUESS (confidence: medium) (makes room for two end points, moves the others up and puts them at their sorted places; returns both indices)
// Inserts a pair of sorted endpoints into an axis array.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Endpoint {
    uint16_t val;
    uint16_t index;
};

struct ArrData {
    Endpoint* data;
    int size;
    int capacityAndFlags;
};
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" void sub_140c10930(
    ArrData* arr,
    void* unused,
    unsigned int objIdx,
    uint16_t minVal,
    uint16_t maxVal,
    uint16_t* outMinIdx,
    uint16_t* outMaxIdx) {
    (void)unused;
    int newSize = arr->size + 2;
    int cap = arr->capacityAndFlags & 0x3FFFFFFF;
    if (cap < newSize) {
        int newCap = cap * 2;
        int req = newSize;
        if (newSize < newCap) {
            req = newCap;
        }
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, arr, req, 4);
    }
    arr->size = newSize;

    Endpoint* p = arr->data + (newSize - 3);
    p[2] = p[0];
    --p;

    while (maxVal < p->val) {
        p[2] = p[0];
        --p;
    }
    while (maxVal == p->val && objIdx < p->index) {
        p[2] = p[0];
        --p;
    }

    p[2].val = maxVal;
    p[2].index = objIdx;
    *outMaxIdx = (int)(p - arr->data) + 2;

    while (minVal < p->val) {
        p[1] = p[0];
        --p;
    }
    while (minVal == p->val && objIdx < p->index) {
        p[1] = p[0];
        --p;
    }

    p[1].val = minVal;
    p[1].index = objIdx;
    *outMinIdx = (int)(p - arr->data) + 1;
}
