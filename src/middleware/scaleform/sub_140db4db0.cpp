// name: GASPrototype<GASNumberObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASNumberObject,GASEnvironment>'s vtable 141a338f0 in the GFx 3.3.94 library)
// sub_140db4db0 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140db4460, sub_140db43a0 and sub_140db4570; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_b4460(long long self, long long prcc);  // 140db4460
extern "C" void GASPrototype_ForEachChild_GC_b43a0(long long self, long long collector);  // 140db43a0
extern "C" void GASPrototype_ForEachChild_GC_b4570(long long a1, long long prcc);  // 140db4570

extern "C" void sub_140db4db0(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_b4460(childObj, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_b43a0(childObj, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_b4570(childObj, prcc); return;
    default: return;
    }
}
