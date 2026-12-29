// name: bnet::Legal::NewListUnacceptedLegalDocumentsRequest_141319600  // src: GUESS (confidence: medium) (allocates 0x170 bytes and constructs the request; class as in its named functions)
// sub_141319600: allocate 0x170 bytes via global allocator, then forward to sub_1413a4ac0 with *a1, *a2, a3, *a4, a5, a6.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor_a4ac0(void* p, int b, int c, long long d, unsigned char e, long long f, long long g);  // 1413a4ac0

extern "C" long long sub_141319600(int* a1, int* a2, long long a3, char* includeAccepted /* src: GUESS (medium) */, long long a5, long long a6) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x170);
    return bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor_a4ac0(v, *a1, *a2, a3, (unsigned char)*includeAccepted, a5, a6);
}
