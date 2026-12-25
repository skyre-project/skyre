// name: Delete_VectorHolder_1413568c0  // src: GUESS (confidence: medium) (frees the vector's block and then the vector object)
// Guarded cleanup: optional hook on *p, zero p[0..2], then optional hook on p.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413568c0(void** a1) {
    if (!a1) return 0;
    void* result = 0;
    try {
        void* v = a1[0];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            result = 0;
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
        }
    } catch (...) {
        throw;
    }
    return result;
}
