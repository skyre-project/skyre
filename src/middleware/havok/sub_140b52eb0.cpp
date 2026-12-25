// name: hkpMalleableConstraintData_getVtable  // src: EXE (hkTypeInfo record 1432641b0 "hkpMalleableConstraintData": its vtable comes from this function)
// sub_140b52eb0: calls sub_140b79d10(buf, 0) on a 9-qword stack buffer and returns buf[0]
extern "C" void hkpMalleableConstraintData_ctor_79d10(void*, int);  // 140b79d10

extern "C" unsigned long long sub_140b52eb0() {
    unsigned long long v[9];
    hkpMalleableConstraintData_ctor_79d10(v, 0);
    return v[0];
}
