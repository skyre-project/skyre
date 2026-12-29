// name: GASPrototype<GASBooleanObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASBooleanObject,GASEnvironment>'s vtable 141a33d30 in the GFx 3.3.94 library)
// sub_140db61e0 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140db59f0, sub_140db5930 and sub_140db5b00; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_b59f0(long long a1, long long a2);  // 140db59f0
extern "C" void GASPrototype_ForEachChild_GC_b5930(long long self, long long collector);  // 140db5930
extern "C" void GASPrototype_ForEachChild_GC_b5b00(long long a1, long long a2);  // 140db5b00

extern "C" void sub_140db61e0(s64 a1, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_b59f0(a1, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_b5930(a1, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_b5b00(a1, prcc); return;
    default: return;
    }
}
