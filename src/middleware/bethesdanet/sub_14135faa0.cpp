// name: Delete_VectorHolder_14135faa0  // src: GUESS (confidence: medium) (frees the vector's block and then the vector object)
// sub_14135faa0: release-hook dispatch on a 3-slot record (clears slots, invokes global hooks)
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14135faa0(void** self /* src: GUESS (medium) */) {
    void* result = 0;
    if (self) {
        void* v = self[0];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            result = 0;
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
