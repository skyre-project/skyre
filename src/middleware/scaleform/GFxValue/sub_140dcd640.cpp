// name: GASPrototype<GASSharedObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASSharedObject,GASEnvironment>'s vtable 141a37858 in the GFx 3.3.94 library)
// sub_140dcd640: forwards its two pointer arguments to one of three worker functions, chosen by a small mode value; other modes return at once.

extern "C" void GASPrototype_ForEachChild_GC_cbed0(void* object /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned int value /* src: GUESS (low) */);  // 140dcbed0
extern "C" void GASPrototype_ForEachChild_GC_cbce0(void* object /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned int value /* src: GUESS (low) */);  // 140dcbce0
extern "C" void GASPrototype_ForEachChild_GC_cc1c0(void* object /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned int value /* src: GUESS (low) */);  // 140dcc1c0

extern "C" void sub_140dcd640(void* object /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned int mode /* src: GUESS (medium) */) {
    if (mode == 0) {
        GASPrototype_ForEachChild_GC_cbed0(object, arg, 0);
    } else if (mode == 1) {
        GASPrototype_ForEachChild_GC_cbce0(object, arg, 0);
    } else if (mode == 2) {
        GASPrototype_ForEachChild_GC_cc1c0(object, arg, 1);
    }
}
