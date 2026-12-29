// name: bnet::Legal::NewAcceptLegalDocumentsRequest_1413a7b10  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Legal_AcceptLegalDocumentsRequest_ctor(void* p, void* a, unsigned int v, void* c);  // 141425980

extern "C" long long sub_1413a7b10(void* owner /* src: GUESS (medium) */, unsigned int* documentId /* src: GUESS (medium) */, void* a3) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Legal_AcceptLegalDocumentsRequest_ctor(v, owner, *documentId, a3);
}
