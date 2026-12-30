// name: hkpMoppVirtualMachine_Query140b94d30_OnStack  // src: GUESS (confidence: low) (makes a 0x38-byte virtual machine on the stack and runs sub_140b94d30)
// sub_140b8dc20: allocates a 56-byte stack out-buffer and forwards three args to sub_140b94d30.
extern "C" long long hkpMoppSphereVirtualMachine_Query(void* out, long long moppCode, long long posIn, long long queryTag);  // 140b94d30

extern "C" long long sub_140b8dc20(long long moppCode /* src: GUESS (low) */, long long posIn /* src: GUESS (low) */, long long queryTag /* src: GUESS (low) */) {
    char outBuf[56];  // src: GUESS (medium) 56-byte out-buffer passed as first callee arg
    return hkpMoppSphereVirtualMachine_Query(outBuf, moppCode, posIn, queryTag);
}
