// name: GASPrototype<GASDropShadowFilterObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASDropShadowFilterObject,GASEnvironment>'s vtable 141a39ec8 in the GFx 3.3.94 library)
// sub_140ddea90: forwards its first two arguments to one of three helpers chosen by the third (0, 1 or 2); any other value returns at once.
#include "types/GRefCountCollector_323.h"

// Opaque_140ddea90_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ddea90_object;

extern "C" void GASPrototype_ForEachChild_GC_de220(Opaque_140ddea90_object* object, GRefCountCollector_323* collector);  // 140dde220
extern "C" long long GASPrototype_ForEachChild_GC_de160(Opaque_140ddea90_object* object, GRefCountCollector_323* collector);  // 140dde160
extern "C" void GASPrototype_ForEachChild_GC_de330(Opaque_140ddea90_object* object, GRefCountCollector_323* collector);  // 140dde330

extern "C" void sub_140ddea90(Opaque_140ddea90_object* object /* src: GUESS (medium) */,
                              GRefCountCollector_323* collector /* src: GUESS (low) */,
                              unsigned int mode /* src: GUESS (high) */) {
    switch (mode) {
    case 0:
        GASPrototype_ForEachChild_GC_de220(object, collector);
        return;
    case 1:
        GASPrototype_ForEachChild_GC_de160(object, collector);
        return;
    case 2:
        GASPrototype_ForEachChild_GC_de330(object, collector);
        return;
    default:
        return;
    }
}
