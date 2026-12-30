// name: bnet::MakeChunkRequest_141422a10  // src: GUESS (confidence: medium) (allocate 0x1A8-byte object, init via bnet::ChunkRequest::ChunkRequest, store {obj, bnet::DeleteObject_141422b50} into a1, return a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141422a10: allocate 0x1A8-byte object, init via sub_141470200, store {obj, sub_141422b50} into a1, return a1.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_ChunkRequest_ctor(void* p, __int64 a2, unsigned int v, __int64 a4);  // 141470200
extern "C" void* bnet_DeleteObject_22b50(void* p);  // 141422b50

extern "C" __int64* sub_141422a10(__int64* out /* src: GUESS (medium) */, __int64 stream /* src: GUESS (medium) */, unsigned int* chunkSize /* src: GUESS (medium) */, __int64 a4) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x1A8);
    out[0] = bnet_ChunkRequest_ctor(memory, stream, *chunkSize, a4);
    out[1] = (__int64)bnet_DeleteObject_22b50;
    return out;
}
