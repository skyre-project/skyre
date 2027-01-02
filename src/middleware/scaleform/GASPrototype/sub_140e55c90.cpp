// name: GASPrototype<GASStyleSheetObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASStyleSheetObject,GASEnvironment>'s vtable 141a3f640 in the GFx 3.3.94 library)
// sub_140e55c90: picks one of three sibling routines by the mode in r8d (0, 1 or 2) and tail-jumps to it with the same first two arguments; any other mode returns at once.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_553b0(long long self, long long pool);  // 140e553b0
extern "C" void GASPrototype_ForEachChild_GC_552f0(long long self, long long collector);  // 140e552f0
extern "C" void GASPrototype_ForEachChild_GC_554c0(long long self, long long prcc);  // 140e554c0

extern "C" void sub_140e55c90(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_553b0(childObj, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_552f0(childObj, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_554c0(childObj, prcc); return;
    default: return;
    }
}
