// name: bnet::Account::NewSessionValidateRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void*(__cdecl* DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Account_SessionValidateRequest_ctor(void*, void*, __int64);  // 1413bc1a0
// Allocates 0x23040 bytes via the allocator pointer and forwards to sub_1413bc1a0.
extern "C" __int64 sub_14131ed00(void** sharedSession /* src: GUESS (medium) */, __int64 request /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Account_SessionValidateRequest_ctor(memory, *sharedSession, request);
}
