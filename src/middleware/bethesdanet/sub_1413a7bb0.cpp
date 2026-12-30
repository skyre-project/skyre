// name: bnet::Legal::NewListDocumentsRequest_1413a7bb0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /legal_documents/required)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413a7bb0: allocate 0x23040 bytes via IAT allocator, then tail-call sub_1414242a0(mem, a1, a2, a3).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" long long bnet_Legal_ListDocumentsRequest_ctor_242a0(void* p, long long a1, long long options, long long callback);  // 1414242a0

extern "C" long long sub_1413a7bb0(long long a1, long long options /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* memory = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    return bnet_Legal_ListDocumentsRequest_ctor_242a0(memory, a1, options, callback);
}
