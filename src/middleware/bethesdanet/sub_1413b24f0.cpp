// name: bnet::Session::NewGameCodeAuthRequest_1413b24f0  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class as in its named functions)
// Allocates 0x23048 bytes via the IAT allocator, then tail-calls sub_1414354e0(alloc, *a1, a2).
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int size);
extern "C" long long bnet_Session_GameCodeAuthRequest_ctor(void* a, long long b, long long c);  // 1414354e0
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413b24f0(long long* sessionKey /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* requestMemory = g_bnet_ModDetails_dtor_pItem(0x23048);
    return bnet_Session_GameCodeAuthRequest_ctor(requestMemory, *sessionKey, callback);
}
