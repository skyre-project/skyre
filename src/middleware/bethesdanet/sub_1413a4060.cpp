// name: bnet::Legal::NewListDocumentsRequest_1413a4060  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /legal_documents/required)
// sub_1413a4060: allocate 0x23040-byte object, init via sub_1414242a0, store fn ptr at +8, return object.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void* bnet_Legal_ListDocumentsRequest_ctor_242a0(void*, long long, long long, long long);  // 1414242a0
extern "C" void* bnet_DeleteObject_a41f0(void* request);  // 1413a41f0

extern "C" void* sub_1413a4060(void** out /* src: GUESS (low) */, long long a2, long long options /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x23040);
    out[0] = bnet_Legal_ListDocumentsRequest_ctor_242a0(v, a2, options, callback);
    out[1] = (void*)bnet_DeleteObject_a41f0;
    return out;
}
