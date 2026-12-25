// name: BSBoneSwitchGeneratorBoneData_getVtable  // src: EXE (hkTypeInfo record 1432665f0 "BSBoneSwitchGeneratorBoneData": its vtable comes from this function)
// sub_140bb01e0: calls sub_140bb3850 on a local 9-qword buffer and returns its first qword.
extern "C" char* BSBoneSwitchGeneratorBoneData_ctor_b3850(char* a);  // 140bb3850

extern "C" long long sub_140bb01e0() {
    long long v[9];
    BSBoneSwitchGeneratorBoneData_ctor_b3850((char*)v);
    return v[0];
}
