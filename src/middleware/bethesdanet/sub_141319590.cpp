// name: bnet::Legal::NewListUnacceptedLegalDocumentsRequest_141319590  // src: GUESS (confidence: medium) (allocates 0x170 bytes and constructs the request; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141319590: allocate 0x170-byte object via global allocator, then forward to sub_1413a4ac0.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor_a4ac0(void* obj, int x, int y, char* z, char w, long long a5, long long a6);  // 1413a4ac0

extern "C" long long sub_141319590(int* a1, int* a2, long long a3, char* includeAccepted /* src: GUESS (medium) */, long long a5, long long a6) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x170);
    return bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor_a4ac0(memory, *a1, *a2, (char*)a3, *includeAccepted, a5, a6);
}
