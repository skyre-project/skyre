// name: Delete_VectorHolder_14135faa0  // src: GUESS (confidence: medium) (frees the vector's block and then the vector object)
// sub_14135faa0: release-hook dispatch on a 3-slot record (clears slots, invokes global hooks)
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14135faa0(void** a1) {
    void* result = 0;
    if (a1) {
        void* v = a1[0];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            result = 0;
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
        }
    }
    return result;
}
