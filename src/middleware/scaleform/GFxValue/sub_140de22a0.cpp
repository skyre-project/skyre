// name: GASPrototype<GASBlurFilterObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASBlurFilterObject,GASEnvironment>'s vtable 141a3a768 in the GFx 3.3.94 library)
// sub_140de22a0: routes to one of three handlers by the mode in r8d: 0 goes to sub_140de1b40, 1 to sub_140de1a80 (with mode 0)
// and 2 to sub_140de1c50 (with mode 1). Any other mode returns without a call and without touching the result register.

extern "C" unsigned long long GASPrototype_ForEachChild_GC_e1b40(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */,
                                                                 unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);
extern "C" unsigned long long GASPrototype_ForEachChild_GC_MarkInCycle(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */,
                                                                       unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);
extern "C" unsigned long long GASPrototype_ForEachChild_GC_e1c50(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */,
                                                                 unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);

extern "C" void sub_140de22a0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */,
                              unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */) {
    if (mode == 0) {
        GASPrototype_ForEachChild_GC_e1b40(a, b, mode, d);
        return;
    }
    const unsigned int handlerMode = mode - 1;
    if (handlerMode == 0) {
        GASPrototype_ForEachChild_GC_MarkInCycle(a, b, handlerMode, d);
        return;
    }
    if (handlerMode == 1) {
        GASPrototype_ForEachChild_GC_e1c50(a, b, handlerMode, d);
    }
}
