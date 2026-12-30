// name: Delete_VectorHolder_14135fa30  // src: GUESS (confidence: medium) (frees the vector's block and then the vector object)
// sub_14135fa30: if (p) { release p[0] via hook if set; zero p[0..2]; call hook on p } (hook globals at 0x143356368/0x143356370)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14135fa30(void** self /* src: GUESS (medium) */) {
    if (!self)
        return;
    try {
        void* v = self[0];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
        }
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
    } catch (...) {
        throw;
    }
}
