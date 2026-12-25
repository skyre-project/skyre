// name: Delete_VectorHolder_14135fa30  // src: GUESS (confidence: medium) (frees the vector's block and then the vector object)
// sub_14135fa30: if (p) { release p[0] via hook if set; zero p[0..2]; call hook on p } (hook globals at 0x143356368/0x143356370)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14135fa30(void** a1) {
    if (!a1)
        return;
    try {
        void* v = a1[0];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
        }
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
    } catch (...) {
        throw;
    }
}
