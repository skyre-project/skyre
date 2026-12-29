// name: bnet::NewWinHttpRequest  // src: GUESS (confidence: medium) (Allocates 0x3008 bytes via the global allocator pointer and tail-calls WinHttpRequest::WinHttpRequest(block, a1, a2))
// Allocates 0x3008 bytes via the global allocator pointer and tail-calls sub_141446840(block, a1, a2).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 WinHttpRequest_ctor(void* p, __int64 a, __int64 b);  // 141446840

extern "C" __int64 sub_1413e5560(__int64 body /* src: GUESS (medium) */, __int64 a2) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x3008);
    return WinHttpRequest_ctor(v, body, a2);
}
