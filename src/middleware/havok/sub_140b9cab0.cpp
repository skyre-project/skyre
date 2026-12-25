// name: hkpTriggerVolume_getVtable  // src: EXE (hkTypeInfo record 1432658b0 "hkpTriggerVolume": its vtable comes from this function)
// sub_140b9cab0: zero-arg wrapper; calls sub_140ba39b0(buf, 0) on a 13-qword local and returns buf[0].
extern "C" char* hkpTriggerVolume_ctor_a39b0(char* a);  // 140ba39b0

extern "C" long long sub_140b9cab0() {
    unsigned long long v1[13];
    ((char* (*)(char*, unsigned))hkpTriggerVolume_ctor_a39b0)((char*)v1, 0u);
    return v1[0];
}
