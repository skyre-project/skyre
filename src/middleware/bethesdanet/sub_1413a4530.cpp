// name: bnet::Legal::NewListDocumentsRequest_1413a4530  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /legal_documents/required)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413a4530: allocate 0x23040 bytes via the retail allocator pointer and forward to sub_141424430.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" long long bnet_Legal_ListDocumentsRequest_ctor_24430(void* mem, unsigned int a, unsigned int b, long long c, long long d);  // 141424430

extern "C" long long sub_1413a4530(unsigned int* documentKind /* src: GUESS (low) */, unsigned int* documentType /* src: GUESS (medium) */, long long a3, long long urlText /* src: GUESS (medium) */) {
    void* memory = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    return bnet_Legal_ListDocumentsRequest_ctor_24430(memory, *documentKind, *documentType, a3, urlText);
}
