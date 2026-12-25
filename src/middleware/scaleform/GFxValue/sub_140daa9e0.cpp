// name: GASTransformObject::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASTransformObject's vtable 141a31db0 in the GFx 3.3.94 library)
// sub_140daa9e0: picks one of three implementations by the selector in r8d and tail-jumps to it; any other selector returns at once.

extern "C" unsigned long long GASTransformObject_ForEachChild_GC_a9df0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */,
                                                                       unsigned mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);
extern "C" unsigned long long GASTransformObject_ForEachChild_GC_a9bc0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */,
                                                                       unsigned mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);
extern "C" unsigned long long GASTransformObject_ForEachChild_GC_aa090(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */,
                                                                       unsigned mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);

extern "C" unsigned long long sub_140daa9e0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */,
                                            unsigned mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */) {
    // The selector is passed on decremented: 1 becomes 0 for the second target, 2 becomes 1 for the third.
    switch (mode) {
    case 0:
        return GASTransformObject_ForEachChild_GC_a9df0(a, b, 0, d);
    case 1:
        return GASTransformObject_ForEachChild_GC_a9bc0(a, b, 0, d);
    case 2:
        return GASTransformObject_ForEachChild_GC_aa090(a, b, 1, d);
    default:
        return 0;
    }
}
