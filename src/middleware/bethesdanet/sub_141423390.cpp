// name: bnet::DeleteChunkList_141423390  // src: GUESS (confidence: medium) (Null-guarded call to bnet::ChunkBuffer::Free, then optional tail-call through DAT_143356370 when DAT_143356368 is set)
// Null-guarded call to sub_141471110, then optional tail-call through DAT_143356370 when DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" void* bnet_ChunkBuffer_Free(void*);  // 141471110
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141423390(void* self /* src: GUESS (high) */) {
    void* result = 0;
    if (self) {
        try {
            result = bnet_ChunkBuffer_Free(self);
        } catch (...) {
            throw;
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
