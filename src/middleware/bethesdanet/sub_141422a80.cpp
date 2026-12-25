// name: bnet::MakeChunkRequest_141422a80  // src: GUESS (confidence: medium) (Allocates 0x1A8-byte object via allocator pointer, constructs via bnet::ChunkRequest::ChunkRequest, stores result and vfn at a1[0]/a1[1])
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates 0x1A8-byte object via allocator pointer, constructs via sub_141470200, stores result and vfn at a1[0]/a1[1].
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_ChunkRequest_ctor(void* rcx, void* rdx, unsigned int r8, void* r9);  // 141470200
extern "C" void* bnet_DeleteObject_22b50(void* p);  // 141422b50

extern "C" void** sub_141422a80(void** a1, void* a2, unsigned int* a3, void* a4) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x1A8);
    a1[0] = bnet_ChunkRequest_ctor(memory, a2, *a3, a4);
    a1[1] = (void*)bnet_DeleteObject_22b50;
    return a1;
}
