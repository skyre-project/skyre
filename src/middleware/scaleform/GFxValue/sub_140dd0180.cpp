// name: GASPrototype<GASTextSnapshotObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASTextSnapshotObject,GASEnvironment>'s vtable 141a37e20 in the GFx 3.3.94 library)
// sub_140dd0180: forwards its arguments to one of three helpers by the value of the third argument: 0 and 1 go to
// sub_140dcf9d0 and sub_140dcf910 with the mode passed as 0, 2 goes to sub_140dcfae0 with the mode passed as 1, and any other value returns at once.
#include "types/GRefCountCollector_323.h"

// Opaque_140dd0180_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dd0180_object;

extern "C" void GASPrototype_ForEachChild_GC_cf9d0(Opaque_140dd0180_object* object, GRefCountCollector_323* collector);  // 140dcf9d0
extern "C" long long GASPrototype_ForEachChild_GC_cf910(Opaque_140dd0180_object* object, GRefCountCollector_323* collector);  // 140dcf910
extern "C" void GASPrototype_ForEachChild_GC_cfae0(Opaque_140dd0180_object* object, GRefCountCollector_323* collector);  // 140dcfae0

extern "C" void sub_140dd0180(Opaque_140dd0180_object* object /* src: GUESS (medium) */,
                              GRefCountCollector_323* collector /* src: GUESS (low) */,
                              unsigned int mode /* src: GUESS (high) */) {
    switch (mode) {
    case 0:
        GASPrototype_ForEachChild_GC_cf9d0(object, collector);
        return;
    case 1:
        GASPrototype_ForEachChild_GC_cf910(object, collector);
        return;
    case 2:
        GASPrototype_ForEachChild_GC_cfae0(object, collector);
        return;
    default:
        return;
    }
}
