// name: GASPrototype<GASMatrixObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASMatrixObject,GASEnvironment>'s vtable 141a30ee8 in the GFx 3.3.94 library)
// sub_140da2a10: a small dispatcher. Mode 0 tail-calls sub_140da23b0, mode 1 tail-calls sub_140da22f0 with mode 0, mode 2 tail-calls sub_140da24c0 with mode 1, and any other mode returns.

extern "C" unsigned long long GASPrototype_ForEachChild_GC_a23b0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);  // 140da23b0
extern "C" unsigned long long GASPrototype_ForEachChild_GC_a22f0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);  // 140da22f0
extern "C" unsigned long long GASPrototype_ForEachChild_GC_a24c0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);  // 140da24c0

extern "C" unsigned long long sub_140da2a10(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */) {
    switch (mode) {
    case 0:
        return GASPrototype_ForEachChild_GC_a23b0(a, b, 0, d);
    case 1:
        return GASPrototype_ForEachChild_GC_a22f0(a, b, 0, d);
    case 2:
        return GASPrototype_ForEachChild_GC_a24c0(a, b, 1, d);
    default:
        return 0;
    }
}
