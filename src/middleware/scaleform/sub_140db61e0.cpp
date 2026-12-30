// name: GASPrototype<GASBooleanObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASBooleanObject,GASEnvironment>'s vtable 141a33d30 in the GFx 3.3.94 library)
// sub_140db61e0 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140db59f0, sub_140db5930 and sub_140db5b00; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_b59f0(long long gcObject, long long collector);  // 140db59f0
extern "C" void GASPrototype_ForEachChild_GC_b5930(long long self, long long collector);  // 140db5930
extern "C" void GASPrototype_ForEachChild_GC_b5b00(long long objectBase, long long collectorRef);  // 140db5b00

extern "C" void sub_140db61e0(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_b59f0(childObj, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_b5930(childObj, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_b5b00(childObj, prcc); return;
    default: return;
    }
}
