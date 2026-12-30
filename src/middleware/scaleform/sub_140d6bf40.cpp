// name: GASArrayObject::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASArrayObject's vtable 141a2c670 in the GFx 3.3.94 library)
// sub_140d6bf40 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140d69a30, sub_140d69880 and sub_140d69be0; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASArrayObject_ForEachChild_GC_69a30(long long self, long long prcc);  // 140d69a30
extern "C" void GASArrayObject_ForEachChild_GC_69880(long long self, long long collector);  // 140d69880
extern "C" void GASArrayObject_ForEachChild_GC_69be0(long long self, long long collector);  // 140d69be0

extern "C" void sub_140d6bf40(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASArrayObject_ForEachChild_GC_69a30(childObj, prcc); return;
    case 1: GASArrayObject_ForEachChild_GC_69880(childObj, prcc); return;
    case 2: GASArrayObject_ForEachChild_GC_69be0(childObj, prcc); return;
    default: return;
    }
}
