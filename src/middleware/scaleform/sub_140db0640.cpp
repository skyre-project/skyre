// name: GASPrototype<GASStageObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASStageObject,GASEnvironment>'s vtable 141a32d90 in the GFx 3.3.94 library)
// sub_140db0640 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140dafd60, sub_140dafca0 and sub_140dafe70; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASPrototype_ForEachChild_GC_afd60(long long self, long long pool);  // 140dafd60
extern "C" void GASPrototype_ForEachChild_GC_afca0(long long self, long long collector);  // 140dafca0
extern "C" void GASPrototype_ForEachChild_GC_afe70(long long self, long long prcc);  // 140dafe70

extern "C" void sub_140db0640(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASPrototype_ForEachChild_GC_afd60(childObj, prcc); return;
    case 1: GASPrototype_ForEachChild_GC_afca0(childObj, prcc); return;
    case 2: GASPrototype_ForEachChild_GC_afe70(childObj, prcc); return;
    default: return;
    }
}
