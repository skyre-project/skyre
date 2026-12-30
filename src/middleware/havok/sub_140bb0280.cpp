// name: BSDistTriggerModifier_getVtable  // src: EXE (hkTypeInfo record 143266a70 "BSDistTriggerModifier": its vtable comes from this function)
// sub_140bb0280: zero-arg call to sub_140bb6be0 on a 0x88-byte local, returns its first qword.
extern "C" void BSDistTriggerModifier_ctor_b6be0(void* out, unsigned int flag);  // 140bb6be0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_140bb0280() {
    unsigned long long modifier[17];
    BSDistTriggerModifier_ctor_b6be0(modifier, 0);
    return modifier[0];
}
