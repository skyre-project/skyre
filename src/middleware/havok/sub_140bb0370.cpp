// name: BSIsActiveModifier_getVtable  // src: EXE (hkTypeInfo record 143266d80 "BSIsActiveModifier": its vtable comes from this function)
// sub_140bb0370: zero-arg wrapper; calls sub_140bb84f0(buf, 0) and returns buf[0].
extern "C" void BSIsActiveModifier_ctor_b84f0(void* out, unsigned int flags);  // 140bb84f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140bb0370() {
    long long modifier[13];
    BSIsActiveModifier_ctor_b84f0(modifier, 0);
    return modifier[0];
}
