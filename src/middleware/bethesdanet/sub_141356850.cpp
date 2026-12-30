// name: Delete_VectorHolder_141356850  // src: GUESS (confidence: medium) (frees the vector's block and then the vector object)
// sub_141356850: conditional release via global hook pair, clears 3 qword slots, then calls second hook
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141356850(void** self /* src: GUESS (medium) */) {
    try {
        if (!self) return 0;
        void* v = self[0];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((void* (*)(void*))f)(self);
        }
        return 0;
    } catch (...) {
        throw;
    }
}
