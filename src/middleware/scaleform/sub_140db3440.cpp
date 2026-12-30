// name: GASPrototype<GASStringObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASStringObject,GASEnvironment>'s vtable 141a33400 in the GFx 3.3.94 library)
// sub_140db3440 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140db2b40, sub_140db2a80 and sub_140db2c50; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_b2b40(long long self, long long prcc);  // 140db2b40
extern "C" void GASPrototype_ForEachChild_GC_b2a80(long long self, long long collector);  // 140db2a80
extern "C" void GASPrototype_ForEachChild_GC_b2c50(long long objectBase, long long prcc);  // 140db2c50

extern "C" void sub_140db3440(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_b2b40(childObj, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_b2a80(childObj, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_b2c50(childObj, prcc); return;
    default: return;
    }
}
