// name: bnet::Account::NewRetrieveExternalAccountRequest_1413b60d0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Account_RetrieveExternalAccountRequest_ctor(void*, void*, void*, void*);  // 141436220
extern "C" void* bnet_DeleteObject_b61e0(void* p);  // 1413b61e0
// Allocates 0x23040-byte object, constructs via sub_141436220, sets vtable-like fn ptr at +8, returns this.
extern "C" void** sub_1413b60d0(void** a1, void* req /* src: GUESS (medium) */, void** a3, void* src /* src: GUESS (medium) */) {
    void* v8 = g_bnet_ModDetails_dtor_pItem(0x23040);
    a1[0] = bnet_Account_RetrieveExternalAccountRequest_ctor(v8, req, *a3, src);
    a1[1] = (void*)bnet_DeleteObject_b61e0;
    return a1;
}
