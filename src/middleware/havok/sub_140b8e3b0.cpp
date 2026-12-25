// name: hkMoppModifyVirtualMachine_queryAabb  // src: HAVOK_SDK (matching code (stage exact, score 1.000))
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long hkpMoppModifyVirtualMachine_queryAabb(void* buf, long long a1, long long a2, long long a3);  // 140b95f50

extern "C" long long sub_140b8e3b0(long long moppCode /* src: GUESS (medium) */, long long aabb /* src: GUESS (medium) */, long long a3) {
    char buffer[120];
    return hkpMoppModifyVirtualMachine_queryAabb(buffer, moppCode, aabb, a3);
}
