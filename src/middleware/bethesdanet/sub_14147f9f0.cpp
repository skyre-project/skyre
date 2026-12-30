// name: bnet::NewSSPIChannelHandler  // src: GUESS (confidence: high) (Allocates 0x1270 bytes via the indirect allocator and tail-calls SSPIChannelHandler::SSPIChannelHandler(obj, a1, a2))
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates 0x1270 bytes via the indirect allocator and tail-calls sub_1414812c0(obj, a1, a2).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" long long SSPIChannelHandler_ctor(void* obj, long long a1, long long a2);  // 1414812c0

extern "C" long long sub_14147f9f0(long long config /* src: GUESS (medium) */, long long handler /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x1270);
    return SSPIChannelHandler_ctor(memory, config, handler);
}
