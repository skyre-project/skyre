// name: bnet::Legal::NewAcceptLegalDocumentsRequest_1413a6640  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// sub_1413a6640: allocate 0x23040 bytes, init via sub_141425980, store result + vtable into a1.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Legal_AcceptLegalDocumentsRequest_ctor(void*, __int64, unsigned int, __int64);  // 141425980
extern "C" void* bnet_DeleteObject_a6dd0(void* p);  // 1413a6dd0

extern "C" void** sub_1413a6640(void** a1, __int64 owner /* src: GUESS (medium) */, unsigned int* documentId /* src: GUESS (medium) */, __int64 a4) {
    void* v8 = g_bnet_ModDetails_dtor_pItem(0x23040);
    a1[0] = bnet_Legal_AcceptLegalDocumentsRequest_ctor(v8, owner, *documentId, a4);
    a1[1] = (void*)bnet_DeleteObject_a6dd0;
    return a1;
}
