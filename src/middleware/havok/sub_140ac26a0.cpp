// name: hkTrackerLayoutCalculator::createLayout  // src: LE_MAP (order: between 140ac25a0 and 140ac2720, callees or strings agree)
#include "types/hkTrackerLayoutHandler.h"
#include <intrin.h>
// Type-id gated dispatch: resolve child via sub_140ac25a0 and invoke vtbl[+0x18], else fall back to sub_140ac3a40.
extern "C" long long hkTrackerTypeLayout_CreateFromClass(void* self, unsigned int* p);  // 140ac3a40
extern "C" hkTrackerLayoutHandler* hkTrackerLayoutCalculator_getHandler(void* self, unsigned int* p);  // 140ac25a0

extern "C" long long sub_140ac26a0(void* self /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */) {
    long mask = 0x50008;
    if (*key > 0x12)
        return 0;
    if (!_bittest(&mask, *key))
        return 0;
    hkTrackerLayoutHandler* v = hkTrackerLayoutCalculator_getHandler(self, key + 2);
    if (v)
        return (long long)v->calcTypeLayout((hkTrackerTypeTreeNode*)key, (hkTrackerLayoutCalculator*)self);
    return hkTrackerTypeLayout_CreateFromClass(self, key);
}
