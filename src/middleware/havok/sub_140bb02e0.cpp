// name: BSEventOnFalseToTrueModifier_getVtable  // src: EXE (hkTypeInfo record 143266bf0 "BSEventOnFalseToTrueModifier": its vtable comes from this function)
// sub_140bb02e0: calls sub_140bb78f0(buf, 0) on a 21-qword stack buffer and returns buf[0].
extern "C" void BSEventOnFalseToTrueModifier_ctor(void* out, int flag);  // 140bb78f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_140bb02e0() {
    unsigned long long modifier[21];
    BSEventOnFalseToTrueModifier_ctor(modifier, 0);
    return modifier[0];
}
