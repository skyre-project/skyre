// name: hkpBreakableConstraintData_getVtable  // src: EXE (hkTypeInfo record 143263b80 "hkpBreakableConstraintData": its vtable comes from this function)
// sub_140b52cd0: calls sub_140b76750(buf, 0) on a stack buffer and returns buf[0].
extern "C" void hkpBreakableConstraintData_ctor_76750(void* out, int flag);  // 140b76750

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b52cd0() {
    long long ctorBuf[11];
    hkpBreakableConstraintData_ctor_76750(ctorBuf, 0);
    return ctorBuf[0];
}
