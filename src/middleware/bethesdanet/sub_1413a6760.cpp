// name: bnet::Legal::NewListDocumentsRequest_1413a6760  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /legal_documents/required)
// Allocates 0x23040-byte block, constructs via sub_1414242a0, stores result and sub_1413a41f0 into self.
#include "global_names.h"  // global names
extern "C" void* bnet_Legal_ListDocumentsRequest_ctor_242a0(void*, void*, void*, void*);  // 1414242a0
extern "C" void* bnet_DeleteObject_a41f0(void* request);  // 1413a41f0
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void** sub_1413a6760(void** self, void* a2, void* options /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x23040);
    self[0] = bnet_Legal_ListDocumentsRequest_ctor_242a0(p, a2, options, callback);
    self[1] = (void*)bnet_DeleteObject_a41f0;
    return self;
}
