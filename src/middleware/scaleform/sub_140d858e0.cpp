// name: GASPrototype<GASMovieClipLoader,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASMovieClipLoader,GASEnvironment>'s vtable 141a2e488 in the GFx 3.3.94 library)
// sub_140d858e0 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140d84db0, sub_140d84cf0 and sub_140d84ec0; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_84db0(long long self, long long pool);  // 140d84db0
extern "C" void GASPrototype_ForEachChild_GC_84cf0(long long self, long long collector);  // 140d84cf0
extern "C" void GASPrototype_ForEachChild_GC_84ec0(long long object, long long refCountCollector);  // 140d84ec0

extern "C" void sub_140d858e0(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_84db0(childObj, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_84cf0(childObj, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_84ec0(childObj, prcc); return;
    default: return;
    }
}
