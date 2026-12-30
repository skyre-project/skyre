// name: GASSuperObject::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASSuperObject's vtable 141a288b0 in the GFx 3.3.94 library)
// sub_140d16b00 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140d15af0, sub_140d15900 and sub_140d15d10; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASSuperObject_ForEachChild_GC_15af0(long long self, long long prcc);  // 140d15af0
extern "C" void GASSuperObject_ForEachChild_GC_15900(long long self, long long prcc);  // 140d15900
extern "C" void GASSuperObject_ForEachChild_GC_15d10(long long owner, long long collector);  // 140d15d10

extern "C" void sub_140d16b00(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASSuperObject_ForEachChild_GC_15af0(childObj, prcc); return;
    case 1: GASSuperObject_ForEachChild_GC_15900(childObj, prcc); return;
    case 2: GASSuperObject_ForEachChild_GC_15d10(childObj, prcc); return;
    default: return;
    }
}
