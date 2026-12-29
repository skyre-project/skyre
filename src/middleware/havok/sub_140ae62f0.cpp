#include "global_names.h"
// name: hkbExpressionCondition_getVtable  // src: EXE (hkTypeInfo record 14325c310 "hkbExpressionCondition": its vtable comes from this function)
// sub_140ae62f0: stores &DAT_1419ddbb0 in a stack slot, calls sub_140aa77c0 on a 24-byte local, returns the slot.
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419ddbb0[];

extern "C" void** sub_140ae62f0() {
    void* volatile slot = hkbExpressionCondition_vftable;
    char buf[24];
    hkStringPtr_ctor_a77c0(buf);
    return (void**)slot;
}
