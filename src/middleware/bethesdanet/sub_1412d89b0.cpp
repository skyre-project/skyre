// name: bnet::Mods::NewLookupContentRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /ugcmods/v1/content lookup)
// Allocates 0x23040 bytes via the allocator pointer, then tail-calls sub_1413569e0(block, *a1, a2).
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Mods_LookupContentRequest_ctor(void* p, __int64 a, __int64 b);  // 1413569e0
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1412d89b0(__int64* a1, __int64 callbackRef /* src: GUESS (medium) */) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Mods_LookupContentRequest_ctor(requestMem, *a1, callbackRef);
}
