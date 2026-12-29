// name: bnet::Mods::NewBundleRequest_1412d8880  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d8880: allocate 0x23040 bytes via the allocator pointer, then tail-call sub_141353f50(mem, a1, a2).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Mods_BundleRequest_ctor_53f50(void* p, __int64 query, __int64 callback);  // 141353f50

extern "C" __int64 sub_1412d8880(__int64 query /* src: GUESS (medium) */, __int64 callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Mods_BundleRequest_ctor_53f50(memory, query, callback);
}
