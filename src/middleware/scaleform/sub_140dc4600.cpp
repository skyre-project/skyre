// name: GASPrototype<GASSelection,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASSelection,GASEnvironment>'s vtable 141a36850 in the GFx 3.3.94 library)
// sub_140dc4600 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140dc3a70, sub_140dc39b0 and sub_140dc3b80; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_c3a70(long long self, long long pool);  // 140dc3a70
extern "C" void GASPrototype_ForEachChild_GC_c39b0(long long self, long long collector);  // 140dc39b0
extern "C" void GASPrototype_ForEachChild_GC_c3b80(long long object, long long prcc);  // 140dc3b80

extern "C" void sub_140dc4600(s64 a1, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_c3a70(a1, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_c39b0(a1, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_c3b80(a1, prcc); return;
    default: return;
    }
}
