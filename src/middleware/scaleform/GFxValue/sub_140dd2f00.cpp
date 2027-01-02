// name: GASPrototype<GASIme,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASIme,GASEnvironment>'s vtable 141a385d0 in the GFx 3.3.94 library)
// sub_140dd2f00: sends the call to one of three handlers by the mode in r8d, and returns nothing for other modes.
#include "types/GRefCountCollector_323.h"

// Opaque_140dd2f00_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dd2f00_object;

extern "C" void GASPrototype_ForEachChild_GC_d14a0(Opaque_140dd2f00_object* object, GRefCountCollector_323* collector);  // 140dd14a0
extern "C" long long GASPrototype_ForEachChild_GC_d13e0(Opaque_140dd2f00_object* object, GRefCountCollector_323* collector);  // 140dd13e0
extern "C" void GASPrototype_ForEachChild_GC_d15b0(Opaque_140dd2f00_object* object, GRefCountCollector_323* collector);  // 140dd15b0

extern "C" void sub_140dd2f00(Opaque_140dd2f00_object* object /* src: GUESS (medium) */,
                              GRefCountCollector_323* collector /* src: GUESS (low) */,
                              unsigned int mode /* src: GUESS (high) */) {
    switch (mode) {
    case 0:
        GASPrototype_ForEachChild_GC_d14a0(object, collector);
        return;
    case 1:
        GASPrototype_ForEachChild_GC_d13e0(object, collector);
        return;
    case 2:
        GASPrototype_ForEachChild_GC_d15b0(object, collector);
        return;
    default:
        return;
    }
}
