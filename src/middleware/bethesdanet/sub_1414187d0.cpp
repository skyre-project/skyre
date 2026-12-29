// name: bnet::BethesdaNetClientHandle::New  // src: GUESS (confidence: medium) (allocates 0x30 bytes and constructs the client handle)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned __int64);
extern "C" __int64 sub_1414606c0(void* mem, long long a1, long long sink, long long a3, __int64 a4);

extern "C" __int64 sub_1414187d0(long long a1, long long sink /* src: GUESS (medium) */, long long a3, __int64 a4) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x30);
    return sub_1414606c0(memory, a1, sink, a3, a4);
}
