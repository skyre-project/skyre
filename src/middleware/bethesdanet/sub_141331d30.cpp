// name: bnet::DeleteObject_141331d30  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked vcall[0](p,0), then optional indirect call through DAT_143356370(p) gated by DAT_143356368.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141331d30(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)p))(p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return (*(void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
