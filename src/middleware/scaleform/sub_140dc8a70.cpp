// name: GASPrototype<GASTextFormatObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASTextFormatObject,GASEnvironment>'s vtable 141a37288 in the GFx 3.3.94 library)
// sub_140dc8a70 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140dc7b60, sub_140dc7aa0 and sub_140dc7c70; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_c7b60(long long self, long long prcc);  // 140dc7b60
extern "C" void sub_140dc7aa0(long long a1, long long a2);
extern "C" void GASPrototype_ForEachChild_GC_c7c70(long long a1, long long prcc);  // 140dc7c70

extern "C" void sub_140dc8a70(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_c7b60(childObj, prcc); return;
    case 1: sub_140dc7aa0(childObj, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_c7c70(childObj, prcc); return;
    default: return;
    }
}
