// name: GASSharedObjectCtorFunction::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASSharedObjectCtorFunction's vtable 141a37a58 in the GFx 3.3.94 library)
// sub_140dcd670: picks one of three helpers by the mode in r8d and tail-calls it with the same first two arguments; mode 2 gets 1 as its third argument, and any other mode returns.
#include "types/GRefCountCollector_323.h"

// Opaque_140dcd670_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dcd670_object;

extern "C" void GASSharedObjectCtorFunction_ForEachChild_GC_cbfe0(Opaque_140dcd670_object* object, GRefCountCollector_323* collector);  // 140dcbfe0
extern "C" long long GASSharedObjectCtorFunction_ForEachChild_GC_cbda0(Opaque_140dcd670_object* object, GRefCountCollector_323* collector);  // 140dcbda0
extern "C" void GASSharedObjectCtorFunction_ForEachChild_GC_cc2c0(Opaque_140dcd670_object* object, GRefCountCollector_323* collector);  // 140dcc2c0

extern "C" void sub_140dcd670(Opaque_140dcd670_object* object /* src: GUESS (medium) */,
                              GRefCountCollector_323* collector /* src: GUESS (low) */,
                              unsigned int mode /* src: GUESS (high) */) {
    switch (mode) {
    case 0:
        GASSharedObjectCtorFunction_ForEachChild_GC_cbfe0(object, collector);
        return;
    case 1:
        GASSharedObjectCtorFunction_ForEachChild_GC_cbda0(object, collector);
        return;
    case 2:
        GASSharedObjectCtorFunction_ForEachChild_GC_cc2c0(object, collector);
        return;
    default:
        return;
    }
}
