// name: bnet::Legal::NewListUnacceptedLegalDocumentsRequest_141319220  // src: GUESS (confidence: medium) (allocates 0x170 bytes and constructs the request; class as in its named functions)
// sub_141319220: allocate 0x170-byte object, init via sub_1413a4ac0, set fn ptr at +8, return out.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor_a4ac0(void*, unsigned int, unsigned int, char*, unsigned char, long long, long long);  // 1413a4ac0
extern "C" void* bnet_DeleteObject_193b0(void* p);  // 1413193b0

extern "C" void** sub_141319220(void** out /* src: GUESS (medium) */, unsigned int* a2, unsigned int* a3, long long a4, unsigned char* includeAccepted /* src: GUESS (medium) */, long long a6, long long a7) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x170);
    out[0] = bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor_a4ac0(v, *a2, *a3, (char*)a4, *includeAccepted, a6, a7);
    out[1] = (void*)&bnet_DeleteObject_193b0;
    return out;
}
