// name: GASPrototype<GASDate,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASDate,GASEnvironment>'s vtable 141a35148 in the GFx 3.3.94 library)
// sub_140dbd090: picks one of three handlers from the small integer in r8d (kind 0, 1 or 2) and passes the first two arguments on
// unchanged. Kind 1 and kind 2 reach their handlers with the kind lowered by one (0 and 1); kind 0 keeps 0. Other values do nothing.
#include "types/GRefCountCollector_323.h"

// Opaque_140dbd090_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dbd090_object;

extern "C" void GASPrototype_ForEachChild_GC_bc700(Opaque_140dbd090_object* object, GRefCountCollector_323* collector);  // 140dbc700
extern "C" long long GASPrototype_ForEachChild_GC_bc640(Opaque_140dbd090_object* object, GRefCountCollector_323* collector);  // 140dbc640
extern "C" void GASPrototype_ForEachChild_GC_bc810(Opaque_140dbd090_object* object, GRefCountCollector_323* collector);  // 140dbc810

extern "C" void sub_140dbd090(Opaque_140dbd090_object* object /* src: GUESS (medium) */,
                              GRefCountCollector_323* collector /* src: GUESS (low) */,
                              unsigned int mode /* src: GUESS (high) */) {
    switch (mode) {
    case 0:
        GASPrototype_ForEachChild_GC_bc700(object, collector);
        return;
    case 1:
        GASPrototype_ForEachChild_GC_bc640(object, collector);
        return;
    case 2:
        GASPrototype_ForEachChild_GC_bc810(object, collector);
        return;
    default:
        return;
    }
}
