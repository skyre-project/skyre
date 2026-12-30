// name: GASPrototype<GASRectangleObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASRectangleObject,GASEnvironment>'s vtable 141a31a40 in the GFx 3.3.94 library)
// sub_140da85a0 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140da7cb0, sub_140da7bf0 and sub_140da7dc0; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_a7cb0(long long self, long long prcc);  // 140da7cb0
extern "C" void GASPrototype_ForEachChild_GC_a7bf0(long long self, long long collector);  // 140da7bf0
extern "C" void GASPrototype_ForEachChild_GC_a7dc0(long long a1, long long prcc);  // 140da7dc0

extern "C" void sub_140da85a0(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_a7cb0(childObj, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_a7bf0(childObj, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_a7dc0(childObj, prcc); return;
    default: return;
    }
}
