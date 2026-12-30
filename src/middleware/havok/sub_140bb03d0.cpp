// name: BSModifyOnceModifier_getVtable  // src: EXE (hkTypeInfo record 143266f50 "BSModifyOnceModifier": its vtable comes from this function)
// sub_140bb03d0: zero-arg wrapper; calls sub_140bbade0(buf, 0) and returns buf[0].
extern "C" void BSModifyOnceModifier_ctor_bade0(void*, unsigned int);  // 140bbade0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140bb03d0() {
    unsigned long long modifier[15];
    BSModifyOnceModifier_ctor_bade0(modifier, 0);
    return (long long)modifier[0];
}
