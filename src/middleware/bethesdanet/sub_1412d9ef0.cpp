// name: bnet::Mods::NewUpdateFirstPartyEntitlementsRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /ugcmods/v2/update_first_party_entitlements)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d9ef0: allocate 0x23040 bytes via the global allocator, then tail-call sub_141373ff0(block, *a1, a2, a3).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Mods_UpdateFirstPartyEntitlementsRequest_ctor_73ff0(void* p, long long a, long long b, long long c);  // 141373ff0

extern "C" long long sub_1412d9ef0(long long* a1, long long a2, long long callbackRef /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Mods_UpdateFirstPartyEntitlementsRequest_ctor_73ff0(memory, *a1, a2, callbackRef);
}
