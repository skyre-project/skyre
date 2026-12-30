// name: GASObject::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASObject's vtable 141a27f20 in the GFx 3.3.94 library)
// sub_140d12540 -- slot 0 of 78 Scaleform vtables (gen_data had emitted it as a null code pointer): dispatch on the
// operation code in a3 -- 0, 1 and 2 tail-call the three object walkers below, anything else does nothing.
// Not in the Ghidra function list (reached only through vtables); reconstructed from the retail bytes.
#include "skd_ints.h"
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, long long prcc);  // 140d0fee0
extern "C" void GASObject_ForEachChild_GC(long long owner, long long collector);  // 140d0fbb0
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, long long p2);  // 140d10210

extern "C" void sub_140d12540(s64 childObj /* src: GUESS (medium) */, s64 prcc, int op) {
    switch (op) {
    case 0: GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(childObj, prcc); return;
    case 1: GASObject_ForEachChild_GC(childObj, prcc); return;
    case 2: GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(childObj, prcc); return;
    default: return;
    }
}
