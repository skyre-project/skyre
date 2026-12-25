// name: hkbProjectData_getVtable  // src: EXE (hkTypeInfo record 14325f940 "hkbProjectData": its vtable comes from this function)
// sub_140ae6b30: calls sub_140b00410 on a 7-qword local buffer and returns its first qword.
extern "C" void** hkbProjectData_ctor(void** a);  // 140b00410

extern "C" long long sub_140ae6b30() {
    long long v1[7];
    hkbProjectData_ctor((void**)v1);
    return v1[0];
}
