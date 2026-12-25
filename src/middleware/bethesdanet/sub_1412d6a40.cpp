// name: bnet::DeleteObject_1412d6a40  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6a40: null-guarded vtbl[0](p,0) then optional DAT_143356370(p) if DAT_143356368 set; returns rax.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* (*DAT_143356370)(void*);

extern "C" void* sub_1412d6a40(void* p) {
    void* result;
    if (!p)
        return 0;
    result = (*(void* (**)(void*, unsigned))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        result = (void*)g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return g_bnet_ModDetails_dtor_ptr(p);
    }
    return result;
}
