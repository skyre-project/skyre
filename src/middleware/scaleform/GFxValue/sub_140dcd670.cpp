// name: GASSharedObjectCtorFunction::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASSharedObjectCtorFunction's vtable 141a37a58 in the GFx 3.3.94 library)
// sub_140dcd670: picks one of three helpers by the mode in r8d and tail-calls it with the same first two arguments; mode 2 gets 1 as its third argument, and any other mode returns.

extern "C" unsigned long long GASSharedObjectCtorFunction_ForEachChild_GC_cbfe0(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int c /* src: GUESS (high) */);  // 140dcbfe0
extern "C" unsigned long long GASSharedObjectCtorFunction_ForEachChild_GC_cbda0(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int c /* src: GUESS (high) */);  // 140dcbda0
extern "C" unsigned long long GASSharedObjectCtorFunction_ForEachChild_GC_cc2c0(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int c /* src: GUESS (high) */);  // 140dcc2c0

extern "C" unsigned long long sub_140dcd670(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int mode /* src: GUESS (medium) */) {
    if (mode == 0)
        return GASSharedObjectCtorFunction_ForEachChild_GC_cbfe0(a, b, 0);
    if (mode == 1)
        return GASSharedObjectCtorFunction_ForEachChild_GC_cbda0(a, b, 0);
    if (mode == 2)
        return GASSharedObjectCtorFunction_ForEachChild_GC_cc2c0(a, b, 1);
    return 0;
}
