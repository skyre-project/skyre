// name: bnet::DeleteObject_14138b740  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14138b740: if p, call vtbl[0](p,0); if DAT_143356368 && DAT_143356370, return DAT_143356370(p)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14138b740(void* p) {
    void* r;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return r;
}
