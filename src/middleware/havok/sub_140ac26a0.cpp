// name: hkTrackerLayoutCalculator::createLayout  // src: LE_MAP (order: between 140ac25a0 and 140ac2720, callees or strings agree)
#include "types/hkTrackerLayoutHandler.h"
#include <intrin.h>
// Type-id gated dispatch: resolve child via sub_140ac25a0 and invoke vtbl[+0x18], else fall back to sub_140ac3a40.
extern "C" long long hkTrackerTypeLayout_CreateFromClass(void* self, unsigned int* p);  // 140ac3a40
extern "C" hkTrackerLayoutHandler* hkTrackerLayoutCalculator_getHandler(void* self, unsigned int* p);  // 140ac25a0

extern "C" long long sub_140ac26a0(void* a1, unsigned int* a2) {
    long mask = 0x50008;
    if (*a2 > 0x12)
        return 0;
    if (!_bittest(&mask, *a2))
        return 0;
    hkTrackerLayoutHandler* v = hkTrackerLayoutCalculator_getHandler(a1, a2 + 2);
    if (v)
        return (long long)v->calcTypeLayout((hkTrackerTypeTreeNode*)a2, (hkTrackerLayoutCalculator*)a1);
    return hkTrackerTypeLayout_CreateFromClass(a1, a2);
}
