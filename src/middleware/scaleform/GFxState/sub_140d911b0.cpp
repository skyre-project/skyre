// name: GASPrototype<GASTextFieldObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASTextFieldObject,GASEnvironment>'s vtable 141a2f820 in the GFx 3.3.94 library)
// sub_140d911b0 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140d8b9f0, sub_140d8b930 and sub_140d8bb00; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_8b9f0(long long self, long long prcc);  // 140d8b9f0
extern "C" void GASPrototype_ForEachChild_GC_8b930(long long a1, long long collector);  // 140d8b930
extern "C" void GASPrototype_ForEachChild_GC_8bb00(long long self, long long prcc);  // 140d8bb00

extern "C" void sub_140d911b0(s64 owner /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_8b9f0(owner, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_8b930(owner, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_8bb00(owner, prcc); return;
    default: return;
    }
}
