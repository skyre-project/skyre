// name: GASPrototype<GASTransformObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASTransformObject,GASEnvironment>'s vtable 141a31ea0 in the GFx 3.3.94 library)
// sub_140daa9b0: forwards its two pointer arguments to one of three handlers chosen by mode (0, 1 or 2); any other mode does nothing.
// The handlers receive a re-based mode: 0 for modes 0 and 1, 1 for mode 2.
#include "types/GRefCountCollector_323.h"

// Opaque_140daa9b0_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140daa9b0_object;

extern "C" void GASPrototype_ForEachChild_GC_a9ce0(Opaque_140daa9b0_object* object, GRefCountCollector_323* collector);  // 140da9ce0
extern "C" long long GASPrototype_ForEachChild_GC_a9b00(Opaque_140daa9b0_object* object, GRefCountCollector_323* collector);  // 140da9b00
extern "C" void GASPrototype_ForEachChild_GC_a9f90(Opaque_140daa9b0_object* object, GRefCountCollector_323* collector);  // 140da9f90

extern "C" void sub_140daa9b0(Opaque_140daa9b0_object* object /* src: GUESS (medium) */,
                              GRefCountCollector_323* collector /* src: GUESS (low) */,
                              unsigned int mode /* src: GUESS (high) */) {
    switch (mode) {
    case 0:
        GASPrototype_ForEachChild_GC_a9ce0(object, collector);
        return;
    case 1:
        GASPrototype_ForEachChild_GC_a9b00(object, collector);
        return;
    case 2:
        GASPrototype_ForEachChild_GC_a9f90(object, collector);
        return;
    default:
        return;
    }
}
