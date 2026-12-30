// name: bnet::Legal::NewListUnacceptedLegalDocumentsRequest_141319190  // src: GUESS (confidence: medium) (allocates 0x170 bytes and constructs the request; class as in its named functions)
// sub_141319190: allocate 0x170-byte object, construct via sub_1413a4ac0, store vptr-style fn ptr, return block.
#include "global_names.h"  // global names
extern "C" void* bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor_a4ac0(void* self, int a, int b, char* c, char d, void* e, void* f);  // 1413a4ac0
extern "C" void* bnet_DeleteObject_193b0(void* p);  // 1413193b0
extern "C" void* (*DAT_143356368)(unsigned int size);

extern "C" void** sub_141319190(void** out /* src: GUESS (medium) */, int* a2, int* a3, long long a4, char* includeAccepted /* src: GUESS (medium) */, void* a6, void* a7) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x170);
    *out = bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor_a4ac0(v, *a2, *a3, (char*)a4, *includeAccepted, a6, a7);
    out[1] = (void*)bnet_DeleteObject_193b0;
    return out;
}
