// name: bnet::DeleteObject_14129d590  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14129d590: null-guarded vcall slot 0, then optional hook call via DAT_143356370 gated by DAT_143356368
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14129d590(void* a1) {
    void* result;
    if (a1) {
        result = (*(void* (**)(void*, int))(*(char**)a1))(a1, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
        }
    }
    return result;
}
