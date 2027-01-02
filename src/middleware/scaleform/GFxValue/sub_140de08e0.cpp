// name: GASPrototype<GASGlowFilterObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASGlowFilterObject,GASEnvironment>'s vtable 141a3a338 in the GFx 3.3.94 library)
// sub_140de08e0: forwards its arguments to one of three routines chosen by the selector in r8d: 0 goes to sub_140de0180,
// 1 to sub_140de00c0 with the selector set to 0, 2 to sub_140de0290 with the selector set to 1. Other values return.
#include "types/GRefCountCollector_323.h"

// Opaque_140de08e0_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de08e0_object;

extern "C" void GASPrototype_ForEachChild_GC_e0180(Opaque_140de08e0_object* object, GRefCountCollector_323* collector);  // 140de0180
extern "C" long long GASPrototype_ForEachChild_GC_e00c0(Opaque_140de08e0_object* object, GRefCountCollector_323* collector);  // 140de00c0
extern "C" void GASPrototype_ForEachChild_GC_e0290(Opaque_140de08e0_object* object, GRefCountCollector_323* collector);  // 140de0290

extern "C" void sub_140de08e0(Opaque_140de08e0_object* object /* src: GUESS (medium) */,
                              GRefCountCollector_323* collector /* src: GUESS (low) */,
                              unsigned int mode /* src: GUESS (high) */) {
    switch (mode) {
    case 0:
        GASPrototype_ForEachChild_GC_e0180(object, collector);
        return;
    case 1:
        GASPrototype_ForEachChild_GC_e00c0(object, collector);
        return;
    case 2:
        GASPrototype_ForEachChild_GC_e0290(object, collector);
        return;
    default:
        return;
    }
}
