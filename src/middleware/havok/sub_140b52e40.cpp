// name: hkpGenericConstraintData_getVtable  // src: EXE (hkTypeInfo record 143264090 "hkpGenericConstraintData": its vtable comes from this function)
// sub_140b52e40: stack-allocates a 17-qword buffer, calls sub_140b796d0(buf, 0), returns buf[0].
extern "C" void hkpGenericConstraintData_ctor_796d0(void* out, int flag);  // 140b796d0

extern "C" __int64 sub_140b52e40() {
    unsigned long long v[17];
    hkpGenericConstraintData_ctor_796d0(v, 0);
    return (__int64)v[0];
}
