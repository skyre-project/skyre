// name: bnet::DeleteObject_14131d2b0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14131d2b0: if p, r=p->vtbl[0](p,0); if DAT_143356368 { r=DAT_143356370; if (r) return r(p); } return r;
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14131d2b0(void* p) {
    void* r = nullptr;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return ((void* (*)(void*))r)(p);
        }
    }
    return r;
}
