// name: bnet::DeleteObject_1413320f0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413320f0: null-checked vcall[0](p,0); if (DAT_143356368 && DAT_143356370) return DAT_143356370(p); else return vcall result
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* (*DAT_143356370)(void*);

extern "C" void* sub_1413320f0(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, long long))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = (void*)g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return g_bnet_ModDetails_dtor_ptr(p);
        }
    }
    return result;
}
