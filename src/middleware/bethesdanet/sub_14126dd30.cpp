// name: std::vector::~vector_14126dd30  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_14126dd30: if *a1 non-null, call DAT_143356370(*a1) when both globals set; then zero a1[0..2]; return 0.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_14126dd30(__int64* a1) {
    try {
        __int64 v = *a1;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)v);
            }
        }
        a1[0] = 0;
        a1[1] = 0;
        a1[2] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
