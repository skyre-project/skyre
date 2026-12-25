// name: GASPrototype<GASBitmapFilterObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASBitmapFilterObject,GASEnvironment>'s vtable 141a39a98 in the GFx 3.3.94 library)
// sub_140dddbd0: forwards its two pointer arguments to one of three helpers by the third argument; the third argument the helper gets is the mode minus the index of the branch taken (0 for mode 0 and 1, 1 for mode 2); any other value returns 0 without a call.

extern "C" long long GASPrototype_ForEachChild_GC_dd300(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */);  // 140ddd300
extern "C" long long GASPrototype_ForEachChild_GC_dd240(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */);  // 140ddd240
extern "C" long long GASPrototype_ForEachChild_GC_dd410(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */);  // 140ddd410

extern "C" long long sub_140dddbd0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (medium) */) {
    if (mode == 0)
        return GASPrototype_ForEachChild_GC_dd300(a, b, 0);
    if (mode == 1)
        return GASPrototype_ForEachChild_GC_dd240(a, b, 0);
    if (mode == 2)
        return GASPrototype_ForEachChild_GC_dd410(a, b, 1);
    return 0;
}
