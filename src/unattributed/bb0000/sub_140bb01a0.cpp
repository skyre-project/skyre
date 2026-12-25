// name: getVtableBGSGamebryoSequenceGenerator  // src: LE_MAP (?getVtableBGSGamebryoSequenceGenerator@@YAPBXXZ, matched by call graph: the one unmatched callee of a matched caller)
// sub_140bb01a0: zero-flag call into sub_140baf3a0 with a 15-qword stack buffer; returns buf[0].
extern "C" void BGSGamebryoSequenceGenerator_ctor_af3a0(void* out, int flags);  // 140baf3a0

extern "C" long long sub_140bb01a0() {
    long long buf[15];  // src: GUESS (medium) 15-qword scratch buffer filled by the callee
    BGSGamebryoSequenceGenerator_ctor_af3a0(buf, 0);  // src: GUESS (low)
    return buf[0];  // src: GUESS (low)
}
