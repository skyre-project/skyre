// name: Delete_VectorHolder_14136ad20  // src: GUESS (confidence: medium) (frees the vector's block and then the vector object)
// sub_14136ad20: if (p) { if (p[0]) { if (hook_a && hook_b) hook_b(p[0]); p[0..2]=0; } if (hook_a) { f=hook_b; if (f) return f(p); } } return 0;
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14136ad20(void** self /* src: GUESS (medium) */) {
    void* result = 0;
    try {
        if (self) {
            void* v = self[0];
            if (v) {
                void* f = g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_pItem && f)
                    ((void* (*)(void*))f)(v);
                result = 0;
                self[0] = 0;
                self[1] = 0;
                self[2] = 0;
            }
            if (g_bnet_ModDetails_dtor_pItem) {
                void* g = g_bnet_ModDetails_dtor_ptr;
                result = g;
                if (g)
                    return ((void* (*)(void*))g)(self);
            }
        }
        return result;
    } catch (...) {
        throw;
    }
}
