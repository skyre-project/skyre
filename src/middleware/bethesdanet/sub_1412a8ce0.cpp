// name: bnet::DeleteObject_1412a8ce0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412a8ce0: if p, call vtbl[0](p,0); if DAT_143356368 && DAT_143356370, tail-call DAT_143356370(p).
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" void* sub_1412a8ce0(void* p) {
    void* r = 0;
    if (p) {
        r = (*(void* (**)(void*, unsigned int))(*(char**)p))(p, 0u);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return r;
}
