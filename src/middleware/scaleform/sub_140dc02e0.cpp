// name: GASMouseCtorFunction::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASMouseCtorFunction's vtable 141a35eb0 in the GFx 3.3.94 library)
// sub_140dc02e0 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140dbf990, sub_140dbf7f0 and sub_140dbfb40; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASMouseCtorFunction_ForEachChild_GC_bf990(long long self, long long prcc);  // 140dbf990
extern "C" void GASMouseCtorFunction_ForEachChild_GC_bf7f0(long long a1, long long prcc);  // 140dbf7f0
extern "C" void GASMouseCtorFunction_ForEachChild_GC_bfb40(long long objectBase, long long collectorRef);  // 140dbfb40

extern "C" void sub_140dc02e0(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASMouseCtorFunction_ForEachChild_GC_bf990(childObj, prcc); return;
    case 1: GASMouseCtorFunction_ForEachChild_GC_bf7f0(childObj, prcc); return;
    case 2: GASMouseCtorFunction_ForEachChild_GC_bfb40(childObj, prcc); return;
    default: return;
    }
}
