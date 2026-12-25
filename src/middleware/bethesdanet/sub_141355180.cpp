// name: Delete_VectorHolder_141355180  // src: GUESS (confidence: medium) (frees the vector's block and then the vector object)
// Conditional release: calls DAT_370 on a[0] if set, clears a[0..2], then calls DAT_370(a) if DAT_368 is set.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void* sub_141355180(void** a) {
    void* result = 0;
    try {
        if (a) {
            void* v = a[0];
            if (v) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
                result = 0;
                a[0] = 0;
                a[1] = 0;
                a[2] = 0;
            }
            if (g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a);
            }
        }
    } catch (...) {
        throw;
    }
    return result;
}
