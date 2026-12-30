// name: bnet::Account::NewRetrieveExternalAccountRequest_1413b6320  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// sub_1413b6320: allocate 0x23040 bytes via IAT pointer, then tail-call sub_141436220(alloc, a1, *a2, a3).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Account_RetrieveExternalAccountRequest_ctor(void*, void*, void*, void*);  // 141436220

extern "C" void* sub_1413b6320(void* req /* src: GUESS (medium) */, void** sessionRef /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Account_RetrieveExternalAccountRequest_ctor(v, req, *sessionRef, src);
}
