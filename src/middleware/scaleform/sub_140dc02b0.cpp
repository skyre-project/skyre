// name: GASPrototype<GASMouse,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASMouse,GASEnvironment>'s vtable 141a35cb0 in the GFx 3.3.94 library)
// sub_140dc02b0 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140dbf880, sub_140dbf730 and sub_140dbfa50; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_bf880(long long gcObject, long long collector);  // 140dbf880
extern "C" void GASPrototype_ForEachChild_GC_bf730(long long self, long long prcc);  // 140dbf730
extern "C" void GASPrototype_ForEachChild_GC_bfa50(long long a1, long long prcc);  // 140dbfa50

extern "C" void sub_140dc02b0(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_bf880(childObj, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_bf730(childObj, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_bfa50(childObj, prcc); return;
    default: return;
    }
}
