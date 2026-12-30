#include "global_names.h"
// name: hkbStringCondition_getVtable  // src: EXE (hkTypeInfo record 14325c390 "hkbStringCondition": its vtable comes from this function)
// sub_140ae6e90: builds a hkbStringCondition vtable-tagged temp via sub_140aa77c0 and returns the vtable pointer.
extern "C" char DAT_1419ddc08[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ae6e90(void) {
    void* volatile tmp = hkbStringCondition_vftable;
    char scratch[24];
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)(scratch, 0);
    return (void**)tmp;
}
