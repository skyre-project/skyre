// name: GASPrototype<GASGlowFilterObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASGlowFilterObject,GASEnvironment>'s vtable 141a3a338 in the GFx 3.3.94 library)
// sub_140de08e0: forwards its arguments to one of three routines chosen by the selector in r8d: 0 goes to sub_140de0180,
// 1 to sub_140de00c0 with the selector set to 0, 2 to sub_140de0290 with the selector set to 1. Other values return.

extern "C" unsigned long long GASPrototype_ForEachChild_GC_e0180(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int kind /* src: GUESS (high) */);  // 140de0180
extern "C" unsigned long long GASPrototype_ForEachChild_GC_e00c0(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int kind /* src: GUESS (high) */);  // 140de00c0
extern "C" unsigned long long GASPrototype_ForEachChild_GC_e0290(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int kind /* src: GUESS (high) */);  // 140de0290

extern "C" unsigned long long sub_140de08e0(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int kind /* src: GUESS (high) */) {
    if (kind == 0)
        return GASPrototype_ForEachChild_GC_e0180(a, b, kind);
    kind -= 1;
    if (kind == 0)
        return GASPrototype_ForEachChild_GC_e00c0(a, b, kind);
    if (kind == 1)
        return GASPrototype_ForEachChild_GC_e0290(a, b, kind);
    return 0;
}
