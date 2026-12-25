// name: bnet::DeleteObject_14130b820  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14130b820: if p, call p->vt[0](p,0); if DAT_368 && DAT_370, return DAT_370(p); else return vt result.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14130b820(void** p) {
    void* r;
    if (p) {
        r = (*(void* (**)(void*, void*))(*(char**)p + 0))(p, nullptr);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return r;
}
