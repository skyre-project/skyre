// name: hkbTwistModifier_getVtable  // src: EXE (hkTypeInfo record 14325f6c0 "hkbTwistModifier": its vtable comes from this function)
// Calls sub_140ae0100 on a 0x98-byte stack buffer and returns its first qword.
extern "C" void hkbTwistModifier_ctor_e0100(void*, int);  // 140ae0100

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_140ae6fb0() {
    unsigned long long scratch[19];
    hkbTwistModifier_ctor_e0100(scratch, 0);
    return scratch[0];
}
