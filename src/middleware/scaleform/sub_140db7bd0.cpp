// name: GASPrototype<GASMath,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASMath,GASEnvironment>'s vtable 141a342a8 in the GFx 3.3.94 library)
// sub_140db7bd0 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140db7220, sub_140db7160 and sub_140db7330; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_b7220(long long self, long long pool);  // 140db7220
extern "C" void GASPrototype_ForEachChild_GC_b7160(long long self, long long collector);  // 140db7160
extern "C" void GASPrototype_ForEachChild_GC_b7330(long long self, long long prcc);  // 140db7330

extern "C" void sub_140db7bd0(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_b7220(childObj, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_b7160(childObj, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_b7330(childObj, prcc); return;
    default: return;
    }
}
