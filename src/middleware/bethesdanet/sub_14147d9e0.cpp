// name: bnet::DeleteObject_14147d9e0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14147d9e0(void* a1) {
    if (!a1)
        return 0;
    void* r = (*(void* (**)(void*, int))(*(char**)a1))(a1, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        r = g_bnet_ModDetails_dtor_ptr;
        if (r)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
    }
    return r;
}
