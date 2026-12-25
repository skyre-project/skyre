// name: GASPrototype<GASTransformObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASTransformObject,GASEnvironment>'s vtable 141a31ea0 in the GFx 3.3.94 library)
// sub_140daa9b0: forwards its two pointer arguments to one of three handlers chosen by mode (0, 1 or 2); any other mode does nothing.
// The handlers receive a re-based mode: 0 for modes 0 and 1, 1 for mode 2.

namespace {
}

extern "C" void GASPrototype_ForEachChild_GC_a9ce0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */);  // 140da9ce0
extern "C" void GASPrototype_ForEachChild_GC_a9b00(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */);  // 140da9b00
extern "C" void GASPrototype_ForEachChild_GC_a9f90(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */);  // 140da9f90

extern "C" void sub_140daa9b0(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int mode /* src: GUESS (high) */) {
    if (mode == 0) {
        GASPrototype_ForEachChild_GC_a9ce0(a, b, 0u);
        return;
    }
    if (mode == 1) {
        GASPrototype_ForEachChild_GC_a9b00(a, b, 0u);
        return;
    }
    if (mode == 2) {
        GASPrototype_ForEachChild_GC_a9f90(a, b, 1u);
        return;
    }
}
