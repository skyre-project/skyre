// name: BSLookAtModifier_getVtable  // src: EXE (hkTypeInfo record 143266e80 "BSLookAtModifier": its vtable comes from this function)
// sub_140bb03b0: calls sub_140bb9d10(&local, 0) on a 29-qword local and returns local[0].
extern "C" void BSLookAtModifier_ctor_b9d10(void* out, int mode);  // 140bb9d10

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140bb03b0() {
    unsigned __int64 modifier[29];
    BSLookAtModifier_ctor_b9d10(modifier, 0);
    return (__int64)modifier[0];
}
