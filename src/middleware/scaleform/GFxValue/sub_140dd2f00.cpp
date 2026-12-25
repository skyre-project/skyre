// name: GASPrototype<GASIme,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASIme,GASEnvironment>'s vtable 141a385d0 in the GFx 3.3.94 library)
// sub_140dd2f00: sends the call to one of three handlers by the mode in r8d, and returns nothing for other modes.

// src: GUESS (low) (two pointer-sized arguments passed through unchanged)
extern "C" long long GASPrototype_ForEachChild_GC_d14a0(void* a, void* b, unsigned int mode);  // 140dd14a0
extern "C" long long GASPrototype_ForEachChild_GC_d13e0(void* a, void* b, unsigned int mode);  // 140dd13e0
extern "C" long long GASPrototype_ForEachChild_GC_d15b0(void* a, void* b, unsigned int mode);  // 140dd15b0

extern "C" long long sub_140dd2f00(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */,
                                   unsigned int mode /* src: GUESS (medium) (r8d, selects the handler) */) {
    if (mode == 0)
        return GASPrototype_ForEachChild_GC_d14a0(a, b, mode);

    const unsigned int next = mode - 1;
    if (next == 0)
        return GASPrototype_ForEachChild_GC_d13e0(a, b, next);
    if (next == 1)
        return GASPrototype_ForEachChild_GC_d15b0(a, b, next);
    return 0;
}
