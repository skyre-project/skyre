// name: GASPrototype<GASMovieClipObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASMovieClipObject,GASEnvironment>'s vtable 141a2c020 in the GFx 3.3.94 library)
// sub_140d5df10 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140d59660, sub_140d595a0 and sub_140d59770; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_59660(long long self, long long pool);  // 140d59660
extern "C" void GASPrototype_ForEachChild_GC_595a0(long long a1, long long a2);  // 140d595a0
extern "C" void GASPrototype_ForEachChild_GC_59770(long long a1, long long prcc);  // 140d59770

extern "C" void sub_140d5df10(s64 a1, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_59660(a1, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_595a0(a1, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_59770(a1, prcc); return;
    default: return;
    }
}
