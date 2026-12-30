// name: BSCyclicBlendTransitionGenerator_getVtable  // src: EXE (hkTypeInfo record 143266670 "BSCyclicBlendTransitionGenerator": its vtable comes from this function)
// sub_140bb0220: zero-flag call into a 23-qword local, returns its first qword
extern "C" void BSCyclicBlendTransitionGenerator_ctor_b3ae0(void*, int);  // 140bb3ae0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140bb0220() {
    long long ctorBuf[23];
    BSCyclicBlendTransitionGenerator_ctor_b3ae0(ctorBuf, 0);
    return ctorBuf[0];
}
