// name: GASPrototype<GASColorTransformObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASColorTransformObject,GASEnvironment>'s vtable 141a31360 in the GFx 3.3.94 library)
// sub_140da4fd0: forwards its arguments to one of three sibling functions chosen by the mode in r8d; mode 0 goes to sub_140da45b0,
// mode 1 to sub_140da44f0, mode 2 to sub_140da46c0, and any other mode returns without a call.
#include "types/GRefCountCollector_323.h"

// Opaque_140da4fd0_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140da4fd0_object;

extern "C" void GASPrototype_ForEachChild_GC_a45b0(Opaque_140da4fd0_object* object, GRefCountCollector_323* collector);  // 140da45b0
extern "C" long long GASPrototype_ForEachChild_GC_a44f0(Opaque_140da4fd0_object* object, GRefCountCollector_323* collector);  // 140da44f0
extern "C" void GASPrototype_ForEachChild_GC_a46c0(Opaque_140da4fd0_object* object, GRefCountCollector_323* collector);  // 140da46c0

extern "C" void sub_140da4fd0(Opaque_140da4fd0_object* object /* src: GUESS (medium) */,
                              GRefCountCollector_323* collector /* src: GUESS (low) */,
                              unsigned int mode /* src: GUESS (high) */) {
    switch (mode) {
    case 0:
        GASPrototype_ForEachChild_GC_a45b0(object, collector);
        return;
    case 1:
        GASPrototype_ForEachChild_GC_a44f0(object, collector);
        return;
    case 2:
        GASPrototype_ForEachChild_GC_a46c0(object, collector);
        return;
    default:
        return;
    }
}
