// name: GASPrototype<GASColorTransformObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASColorTransformObject,GASEnvironment>'s vtable 141a31360 in the GFx 3.3.94 library)
// sub_140da4fd0: forwards its arguments to one of three sibling functions chosen by the mode in r8d; mode 0 goes to sub_140da45b0,
// mode 1 to sub_140da44f0, mode 2 to sub_140da46c0, and any other mode returns without a call.

// The callees take the same first two arguments. The third is passed on after the mode is reduced:
// mode 0 reaches sub_140da45b0 as 0, mode 1 reaches sub_140da44f0 as 0, mode 2 reaches sub_140da46c0 as 1.
extern "C" void GASPrototype_ForEachChild_GC_a45b0(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int reduced /* src: GUESS (medium) */);  // 140da45b0
extern "C" void GASPrototype_ForEachChild_GC_a44f0(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int reduced /* src: GUESS (medium) */);  // 140da44f0
extern "C" void GASPrototype_ForEachChild_GC_a46c0(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int reduced /* src: GUESS (medium) */);  // 140da46c0

extern "C" void sub_140da4fd0(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int mode /* src: GUESS (medium) */) {
    if (mode == 0) {
        GASPrototype_ForEachChild_GC_a45b0(a, b, 0);
    } else if (mode == 1) {
        GASPrototype_ForEachChild_GC_a44f0(a, b, 0);
    } else if (mode == 2) {
        GASPrototype_ForEachChild_GC_a46c0(a, b, 1);
    }
}
