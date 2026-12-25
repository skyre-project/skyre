// name: GASPrototype<GASDropShadowFilterObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASDropShadowFilterObject,GASEnvironment>'s vtable 141a39ec8 in the GFx 3.3.94 library)
// sub_140ddea90: forwards its first two arguments to one of three helpers chosen by the third (0, 1 or 2); any other value returns at once.

extern "C" long long GASPrototype_ForEachChild_GC_de220(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int c /* src: GUESS (low) */);  // 140dde220
extern "C" long long GASPrototype_ForEachChild_GC_de160(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int c /* src: GUESS (low) */);  // 140dde160
extern "C" long long GASPrototype_ForEachChild_GC_de330(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int c /* src: GUESS (low) */);  // 140dde330

extern "C" long long sub_140ddea90(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int selector /* src: GUESS (low) */) {
    switch (selector) {
    case 0:
        return GASPrototype_ForEachChild_GC_de220(a, b, 0);
    case 1:
        return GASPrototype_ForEachChild_GC_de160(a, b, 0);
    case 2:
        return GASPrototype_ForEachChild_GC_de330(a, b, 1);
    default:
        return 0;
    }
}
