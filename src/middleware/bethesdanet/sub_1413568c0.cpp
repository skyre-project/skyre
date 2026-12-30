// name: Delete_VectorHolder_1413568c0  // src: GUESS (confidence: medium) (frees the vector's block and then the vector object)
// Guarded cleanup: optional hook on *p, zero p[0..2], then optional hook on p.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413568c0(void** self /* src: GUESS (medium) */) {
    if (!self) return 0;
    void* result = 0;
    try {
        void* v = self[0];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            result = 0;
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    } catch (...) {
        throw;
    }
    return result;
}
