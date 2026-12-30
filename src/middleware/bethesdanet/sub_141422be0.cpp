// name: bnet::NewChunkRequest_141422be0  // src: GUESS (confidence: medium) (Allocate 0x1A8-byte object via allocator pointer, then tail-call bnet::ChunkRequest::ChunkRequest(obj, a1, *a2, a3))
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocate 0x1A8-byte object via allocator pointer, then tail-call sub_141470200(obj, a1, *a2, a3).
#include "global_names.h"  // global names
extern "C" long long bnet_ChunkRequest_ctor(void* obj, void* a1, unsigned int v, void* a3);  // 141470200
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" long long sub_141422be0(void* stream /* src: GUESS (medium) */, unsigned int* chunkSize /* src: GUESS (medium) */, void* a3) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x1a8);
    return bnet_ChunkRequest_ctor(memory, stream, *chunkSize, a3);
}
