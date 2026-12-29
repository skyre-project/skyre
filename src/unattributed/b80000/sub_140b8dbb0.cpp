// name: hkpMoppObbVirtualMachine::queryObb_OnStack  // src: GUESS (confidence: high) (makes the virtual machine on the stack and runs queryObb)
// Thunk: forwards (buf, a1, a2, a3, float a4, a5) to sub_140b921a0 with a 0x58-byte stack buffer.
extern "C" __int64 hkpMoppObbVirtualMachine_queryObb(void*, __int64, __int64, __int64, float, __int64);  // 140b921a0

extern "C" __int64 sub_140b8dbb0(__int64 ctx /* src: GUESS (low) */, __int64 obbToMopp /* src: GUESS (low) */, __int64 halfExtents /* src: GUESS (low) */, float scale /* src: GUESS (low) */, __int64 primitivesOut /* src: GUESS (low) */) {
    char buf[0x58];
    return hkpMoppObbVirtualMachine_queryObb(buf, ctx, obbToMopp, halfExtents, scale, primitivesOut);
}
