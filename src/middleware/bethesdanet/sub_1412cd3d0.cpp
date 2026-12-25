// name: bnet::DeleteObject_1412cd3d0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412cd3d0: if p, call vtbl[0](p,0); then if DAT_143356368 && DAT_143356370, tail-return DAT_143356370(p)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412cd3d0(void* p) {
    void* r = 0;
    if (p) {
        r = (*(void* (**)(void*, unsigned))(*(char**)p))(p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return r;
}
