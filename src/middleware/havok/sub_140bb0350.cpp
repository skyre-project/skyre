// name: BSInterpValueModifier_getVtable  // src: EXE (hkTypeInfo record 143266cf0 "BSInterpValueModifier": its vtable comes from this function)
// sub_140bb0350: calls sub_140bb8240(buf, 0) into a 15-qword local and returns buf[0].
extern "C" void BSInterpValueModifier_ctor_b8240(void* out, int flag);  // 140bb8240

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140bb0350() {
    __int64 modifier[15];
    BSInterpValueModifier_ctor_b8240(modifier, 0);
    return modifier[0];
}
