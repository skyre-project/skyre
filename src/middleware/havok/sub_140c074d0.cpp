// name: hkAgentNnMachine_DestroyTrack  // src: HAVOK_SDK (declared in hkpAgentNnMachine.h; destroys the agents from the last on until the track has no sector)
// sub_140c074d0: drains array at a1+0x10 by calling sub_140c058e0 on each entry from the back.
#include <stdint.h>

namespace {
// Struct_140c074d0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c074d0_a0 {
    unsigned char _pad_0[0x2];
    unsigned char trackOffset;  // 02  src: GUESS (low)
};
}

extern "C" long long hkAgentNnMachine_DestroyAgent(long long a1, long long a2, long long a3);  // 140c058e0

extern "C" long long sub_140c074d0(uint16_t* agentSet /* src: GUESS (low) */, long long a2, long long a3) {
    long long result = 0;
    typedef long long (*Fn)(long long, long long, long long, long long);
    while (*((uint32_t*)agentSet + 4) != 0) {
        uint32_t idx = *((uint32_t*)agentSet + 4) - 1;
        uint32_t off = (uint32_t)*agentSet - 0x50u * (uint32_t)((Struct_140c074d0_a0*)agentSet)->trackOffset;
        long long ptr = ((long long*)(*((uint64_t*)agentSet + 1)))[(int32_t)idx] + (uint64_t)off;
        result = ((Fn)(void*)hkAgentNnMachine_DestroyAgent)((long long)agentSet, ptr, a2, a3);
    }
    return result;
}
