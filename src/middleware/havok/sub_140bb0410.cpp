// name: BSPassByTargetTriggerModifier_getVtable  // src: EXE (hkTypeInfo record 143266fd0 "BSPassByTargetTriggerModifier": its vtable comes from this function)
// sub_140bb0410: calls sub_140bbb310(buf, 0) and returns buf[0].
extern "C" void BSPassByTargetTriggerModifier_ctor_bb310(void* out, int mode);  // 140bbb310

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_140bb0410() {
    unsigned long long modifier[21];
    BSPassByTargetTriggerModifier_ctor_bb310(modifier, 0);
    return modifier[0];
}
