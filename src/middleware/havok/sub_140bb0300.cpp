// name: BSGetTimeStepModifier_getVtable  // src: EXE (hkTypeInfo record 143266c70 "BSGetTimeStepModifier": its vtable comes from this function)
// sub_140bb0300: calls sub_140bb8020(buf, 0) on a 13-qword local and returns buf[0].
extern "C" void BSGetTimeStepModifier_ctor_b8020(void* out, int flag);  // 140bb8020

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140bb0300(void) {
    unsigned long long modifier[13];
    BSGetTimeStepModifier_ctor_b8020(modifier, 0);
    return (long long)modifier[0];
}
