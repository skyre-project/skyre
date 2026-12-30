// name: hkaFootstepAnalysisInfo_getVtable  // src: EXE (hkTypeInfo record 143270390 "hkaFootstepAnalysisInfo": its vtable comes from this function)
// sub_140bfbbd0: zero-initialised 27-qword scratch buffer passed to sub_140c52440, returns its first slot
extern "C" void** hkaFootstepAnalysisInfo_ctor_52440(void** a);  // 140c52440

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140bfbbd0() {
    void* footstepInfo[27];
    ((void** (*)(void**, int))hkaFootstepAnalysisInfo_ctor_52440)(footstepInfo, 0);
    return (long long)footstepInfo[0];
}
