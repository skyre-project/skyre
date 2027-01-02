// name: GASPrototype<GASPointObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASPointObject,GASEnvironment>'s vtable 141a328c8 in the GFx 3.3.94 library)
// Retail: test r8d,r8d; je -> jmp sub_140dae6b0; sub r8d,1; je -> jmp sub_140dae5f0; cmp r8d,1; jne ret;
//         jmp sub_140dae7c0. rcx and rdx are forwarded untouched; any other mode returns at once.
#include "types/GRefCountCollector_323.h"

// Opaque_140daef40_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140daef40_object;

extern "C" void GASPrototype_ForEachChild_GC_ae6b0(Opaque_140daef40_object* object, GRefCountCollector_323* collector);  // 140dae6b0
extern "C" long long GASPrototype_ForEachChild_GC_ae5f0(Opaque_140daef40_object* object, GRefCountCollector_323* collector);  // 140dae5f0
extern "C" void GASPrototype_ForEachChild_GC_ae7c0(Opaque_140daef40_object* object, GRefCountCollector_323* collector);  // 140dae7c0

extern "C" void sub_140daef40(Opaque_140daef40_object* object /* src: GUESS (medium) */,
                              GRefCountCollector_323* collector /* src: GUESS (low) */,
                              unsigned int mode /* src: GUESS (high) */) {
    switch (mode) {
    case 0:
        GASPrototype_ForEachChild_GC_ae6b0(object, collector);
        return;
    case 1:
        GASPrototype_ForEachChild_GC_ae5f0(object, collector);
        return;
    case 2:
        GASPrototype_ForEachChild_GC_ae7c0(object, collector);
        return;
    default:
        return;
    }
}
