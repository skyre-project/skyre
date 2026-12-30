// name: Delete_VectorHolder_141352aa0  // src: GUESS (confidence: medium) (frees the vector's block and then the vector object)
// sub_141352aa0: if (a) { release a[0] via hook, zero a[0..2], then invoke hook on a }
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141352aa0(void** self /* src: GUESS (medium) */) {
    try {
        if (self) {
            void* p = self[0];
            if (p) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
                self[0] = 0;
                self[1] = 0;
                self[2] = 0;
            }
            if (g_bnet_ModDetails_dtor_pItem) {
                void* f = g_bnet_ModDetails_dtor_ptr;
                if (f)
                    ((void (*)(void*))f)(self);
            }
        }
    } catch (...) {
        throw;
    }
}
