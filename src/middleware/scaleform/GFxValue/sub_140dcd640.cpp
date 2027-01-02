// name: GASPrototype<GASSharedObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASSharedObject,GASEnvironment>'s vtable 141a37858 in the GFx 3.3.94 library)
// sub_140dcd640: forwards its two pointer arguments to one of three worker functions, chosen by a small mode value; other modes return at once.
#include "types/GRefCountCollector_323.h"

// Opaque_140dcd640_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dcd640_object;

extern "C" void GASPrototype_ForEachChild_GC_cbed0(Opaque_140dcd640_object* object, GRefCountCollector_323* collector);  // 140dcbed0
extern "C" long long GASPrototype_ForEachChild_GC_cbce0(Opaque_140dcd640_object* object, GRefCountCollector_323* collector);  // 140dcbce0
extern "C" void GASPrototype_ForEachChild_GC_cc1c0(Opaque_140dcd640_object* object, GRefCountCollector_323* collector);  // 140dcc1c0

extern "C" void sub_140dcd640(Opaque_140dcd640_object* object /* src: GUESS (medium) */,
                              GRefCountCollector_323* collector /* src: GUESS (low) */,
                              unsigned int mode /* src: GUESS (high) */) {
    switch (mode) {
    case 0:
        GASPrototype_ForEachChild_GC_cbed0(object, collector);
        return;
    case 1:
        GASPrototype_ForEachChild_GC_cbce0(object, collector);
        return;
    case 2:
        GASPrototype_ForEachChild_GC_cc1c0(object, collector);
        return;
    default:
        return;
    }
}
