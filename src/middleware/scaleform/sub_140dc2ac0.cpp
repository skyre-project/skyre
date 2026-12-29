// name: GASPrototype<GASExternalInterface,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASExternalInterface,GASEnvironment>'s vtable 141a36280 in the GFx 3.3.94 library)
// sub_140dc2ac0 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140dc2380, sub_140dc22c0 and sub_140dc2490; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_c2380(long long a1, long long a2);  // 140dc2380
extern "C" void GASPrototype_ForEachChild_GC_c22c0(long long self, long long collector);  // 140dc22c0
extern "C" void GASPrototype_ForEachChild_GC_c2490(long long self, long long prcc);  // 140dc2490

extern "C" void sub_140dc2ac0(s64 a1, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_c2380(a1, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_c22c0(a1, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_c2490(a1, prcc); return;
    default: return;
    }
}
