// name: BSEventOnDeactivateModifier_getVtable  // src: EXE (hkTypeInfo record 143266b70 "BSEventOnDeactivateModifier": its vtable comes from this function)
// sub_140bb02c0: calls sub_140bb7560(buf, 0) on a 13-qword stack buffer and returns buf[0].
extern "C" void BSEventOnDeactivateModifier_ctor_b7560(void* out, int flag);  // 140bb7560

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140bb02c0(void) {
    unsigned long long modifier[13];
    BSEventOnDeactivateModifier_ctor_b7560(modifier, 0);
    return (long long)modifier[0];
}
