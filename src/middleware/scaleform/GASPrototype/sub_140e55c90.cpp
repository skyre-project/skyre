// name: GASPrototype<GASStyleSheetObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASStyleSheetObject,GASEnvironment>'s vtable 141a3f640 in the GFx 3.3.94 library)
// sub_140e55c90: picks one of three sibling routines by the mode in r8d (0, 1 or 2) and tail-jumps to it with the same first two arguments; any other mode returns at once.

// The sibling routines take the two pointer arguments only; src: GUESS (confidence: low) (their definitions in the neighbouring files have two parameters)
extern "C" void GASPrototype_ForEachChild_GC_553b0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 140e553b0
extern "C" void GASPrototype_ForEachChild_GC_552f0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 140e552f0
extern "C" void GASPrototype_ForEachChild_GC_554c0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 140e554c0

extern "C" void sub_140e55c90(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (medium) (third argument, in r8d) */) {
    if (mode == 0) {
        GASPrototype_ForEachChild_GC_553b0(a, b);
        return;
    }
    if (mode == 1) {
        GASPrototype_ForEachChild_GC_552f0(a, b);
        return;
    }
    if (mode == 2) {
        GASPrototype_ForEachChild_GC_554c0(a, b);
        return;
    }
}
