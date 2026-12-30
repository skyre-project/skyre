// name: bnet::Entitlements::NewFulfillFirstPartyRequest_141472a70  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /fulfillment/update_first_party_entitlements)
// sub_141472a70: allocate 0x23040 bytes via IAT slot, then tail-call sub_141487b90(alloc, *a1, a2)
#include "global_names.h"  // global names
extern "C" long long bnet_Entitlements_FulfillFirstPartyRequest_ctor_87b90(void* p, long long a, long long b);  // 141487b90
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" long long sub_141472a70(long long* factory /* src: GUESS (medium) */, long long token /* src: GUESS (medium) */) {
    void* v4 = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Entitlements_FulfillFirstPartyRequest_ctor_87b90(v4, *factory, token);
}
