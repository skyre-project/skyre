// name: bnet::DeleteObject_14130b860  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14130b860: if p, call vtbl[0](p,0); if DAT_143356368 && DAT_143356370, tail-call DAT_143356370(p).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14130b860(void* p) {
    void* r = nullptr;
    if (p) {
        r = (*(void* (**)(void*, unsigned))(*(char**)p + 0))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return r;
}
