// name: hkpTriggerVolume_getVtable  // src: EXE (hkTypeInfo record 1432658b0 "hkpTriggerVolume": its vtable comes from this function)
// sub_140b9cab0: zero-arg wrapper; calls sub_140ba39b0(buf, 0) on a 13-qword local and returns buf[0].
extern "C" char* hkpTriggerVolume_ctor_a39b0(char* a);  // 140ba39b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b9cab0() {
    unsigned long long triggerBuf[13];
    ((char* (*)(char*, unsigned))hkpTriggerVolume_ctor_a39b0)((char*)triggerBuf, 0u);
    return triggerBuf[0];
}
