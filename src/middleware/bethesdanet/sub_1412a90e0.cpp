// name: bnet::DeleteObject_1412a90e0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412a90e0: null-guarded vtbl[0](obj,0) then optional global hook call(obj); returns last result
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412a90e0(void* a1) {
    if (!a1)
        return 0;
    void* r = (*(void* (**)(void*, int))(*(char**)a1))(a1, 0);
    if (g_bnet_ModDetails_dtor_pItem != 0) {
        r = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
    }
    return r;
}
