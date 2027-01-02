// name: GASPrototype<GASAmpMarker,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASAmpMarker,GASEnvironment>'s vtable 141a36e48 in the GFx 3.3.94 library)
// sub_140dc6c50: picks one of three helpers by the small integer in r8d (0, 1, 2, else return). Each helper gets the
// first two pointer arguments unchanged; the third is the value the tail jump leaves in r8d.
#include "types/GRefCountCollector_323.h"

// Opaque_140dc6c50_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dc6c50_object;

extern "C" void GASPrototype_ForEachChild_GC_c65d0(Opaque_140dc6c50_object* object, GRefCountCollector_323* collector);  // 140dc65d0
extern "C" long long GASPrototype_ForEachChild_GC_c6510(Opaque_140dc6c50_object* object, GRefCountCollector_323* collector);  // 140dc6510
extern "C" void GASPrototype_ForEachChild_GC_c66e0(Opaque_140dc6c50_object* object, GRefCountCollector_323* collector);  // 140dc66e0

extern "C" void sub_140dc6c50(Opaque_140dc6c50_object* object /* src: GUESS (medium) */,
                              GRefCountCollector_323* collector /* src: GUESS (low) */,
                              unsigned int mode /* src: GUESS (high) */) {
    switch (mode) {
    case 0:
        GASPrototype_ForEachChild_GC_c65d0(object, collector);
        return;
    case 1:
        GASPrototype_ForEachChild_GC_c6510(object, collector);
        return;
    case 2:
        GASPrototype_ForEachChild_GC_c66e0(object, collector);
        return;
    default:
        return;
    }
}
