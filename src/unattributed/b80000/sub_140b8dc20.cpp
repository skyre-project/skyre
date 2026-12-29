// name: hkpMoppVirtualMachine_Query140b94d30_OnStack  // src: GUESS (confidence: low) (makes a 0x38-byte virtual machine on the stack and runs sub_140b94d30)
// sub_140b8dc20: allocates a 56-byte stack out-buffer and forwards three args to sub_140b94d30.
extern "C" long long hkpMoppSphereVirtualMachine_Query(void* out, long long moppCode, long long a2, long long a3);  // 140b94d30

extern "C" long long sub_140b8dc20(long long moppCode /* src: GUESS (low) */, long long arg2 /* src: GUESS (low) */, long long arg3 /* src: GUESS (low) */) {
    char outBuf[56];  // src: GUESS (medium) 56-byte out-buffer passed as first callee arg
    return hkpMoppSphereVirtualMachine_Query(outBuf, moppCode, arg2, arg3);
}
