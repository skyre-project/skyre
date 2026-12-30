// name: bnet::NewChunkRequest_141422b90  // src: GUESS (confidence: medium) (allocate 0x1A8-byte object via DAT_143356368 and tail-call bnet::ChunkRequest::ChunkRequest(obj, a1, *a2, a3))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141422b90: allocate 0x1A8-byte object via DAT_143356368 and tail-call sub_141470200(obj, a1, *a2, a3).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(int);
extern "C" long long bnet_ChunkRequest_ctor(void* obj, long long a1, unsigned int v, long long a3);  // 141470200

extern "C" long long sub_141422b90(long long streamRequest /* src: GUESS (medium) */, unsigned int* chunkSize /* src: GUESS (medium) */, long long a3) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x1A8);
    return bnet_ChunkRequest_ctor(memory, streamRequest, *chunkSize, a3);
}
