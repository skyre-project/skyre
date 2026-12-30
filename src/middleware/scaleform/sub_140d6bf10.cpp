// name: GASPrototype<GASArrayObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASArrayObject,GASEnvironment>'s vtable 141a2c760 in the GFx 3.3.94 library)
// sub_140d6bf10 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140d698f0, sub_140d69770 and sub_140d69aa0; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_698f0(long long self, long long collector);  // 140d698f0
extern "C" void GASPrototype_ForEachChild_GC_69770(long long a1, long long prcc);  // 140d69770
extern "C" void GASPrototype_ForEachChild_GC_69aa0(long long self, long long collector);  // 140d69aa0

extern "C" void sub_140d6bf10(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_698f0(childObj, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_69770(childObj, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_69aa0(childObj, prcc); return;
    default: return;
    }
}
