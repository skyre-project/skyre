// name: bnet::DeleteChunkList_141423410  // src: GUESS (confidence: medium) (Null-guarded: calls bnet::ChunkBuffer::Free(a1), then forwards a1 to DAT_143356370 if DAT_143356368 is set)
// Null-guarded: calls sub_141471110(a1), then forwards a1 to DAT_143356370 if DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" void* bnet_ChunkBuffer_Free(void*);  // 141471110
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141423410(void* a1) {
    void* result = nullptr;
    if (a1) {
        try {
            result = bnet_ChunkBuffer_Free(a1);
            if (g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
            }
        } catch (...) {
            throw;
        }
    }
    return result;
}
