// name: GASPrototype<GASKeyObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASKeyObject,GASEnvironment>'s vtable 141a356c0 in the GFx 3.3.94 library)
// sub_140dbf1b0 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140dbe290, sub_140dbe1d0 and sub_140dbe3a0; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_be290(long long self, long long pool);  // 140dbe290
extern "C" void GASPrototype_ForEachChild_GC_be1d0(long long self, long long prcc);  // 140dbe1d0
extern "C" void GASPrototype_ForEachChild_GC_be3a0(long long self, long long prcc);  // 140dbe3a0

extern "C" void sub_140dbf1b0(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_be290(childObj, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_be1d0(childObj, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_be3a0(childObj, prcc); return;
    default: return;
    }
}
