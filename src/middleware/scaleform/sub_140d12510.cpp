// name: GASPrototype<GASObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASObject,GASEnvironment>'s vtable 141a28148 in the GFx 3.3.94 library)
// sub_140d12510 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140d0fdd0, sub_140d0faf0 and sub_140d10120; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_0fdd0(long long self, long long pool);  // 140d0fdd0
extern "C" void GASPrototype_ForEachChild_GC_0faf0(long long self, long long collector);  // 140d0faf0
extern "C" void GASPrototype_ForEachChild_GC_10120(long long self, long long prcc);  // 140d10120

extern "C" void sub_140d12510(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_0fdd0(childObj, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_0faf0(childObj, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_10120(childObj, prcc); return;
    default: return;
    }
}
