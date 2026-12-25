// name: std::vector::~vector_141385590  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_141385590: if *a1 non-null, invoke optional hook(*a1), then clear a1[0..2].
#include <windows.h>
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" long long sub_141385590(long long* a1) {
    try {
        long long v = *a1;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr((void*)v);
            }
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
        }
    } catch (...) {
        throw;
    }
    return 0;
}
