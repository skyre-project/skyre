// name: GASPrototype<GASBitmapFilterObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASBitmapFilterObject,GASEnvironment>'s vtable 141a39a98 in the GFx 3.3.94 library)
// sub_140dddbd0: forwards its two pointer arguments to one of three helpers by the third argument; the third argument the helper gets is the mode minus the index of the branch taken (0 for mode 0 and 1, 1 for mode 2); any other value returns 0 without a call.
#include "types/GRefCountCollector_323.h"

// Opaque_140dddbd0_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dddbd0_object;

extern "C" void GASPrototype_ForEachChild_GC_dd300(Opaque_140dddbd0_object* object, GRefCountCollector_323* collector);  // 140ddd300
extern "C" long long GASPrototype_ForEachChild_GC_dd240(Opaque_140dddbd0_object* object, GRefCountCollector_323* collector);  // 140ddd240
extern "C" void GASPrototype_ForEachChild_GC_dd410(Opaque_140dddbd0_object* object, GRefCountCollector_323* collector);  // 140ddd410

extern "C" void sub_140dddbd0(Opaque_140dddbd0_object* object /* src: GUESS (medium) */,
                              GRefCountCollector_323* collector /* src: GUESS (low) */,
                              unsigned int mode /* src: GUESS (high) */) {
    switch (mode) {
    case 0:
        GASPrototype_ForEachChild_GC_dd300(object, collector);
        return;
    case 1:
        GASPrototype_ForEachChild_GC_dd240(object, collector);
        return;
    case 2:
        GASPrototype_ForEachChild_GC_dd410(object, collector);
        return;
    default:
        return;
    }
}
