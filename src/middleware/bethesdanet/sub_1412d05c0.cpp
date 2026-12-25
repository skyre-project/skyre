// name: bnet::DeleteObject_1412d05c0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d05c0: if (p) { r = p->vt[0](p,0); if (DAT_368) { r = DAT_370; if (r) return r(p); } return r; } return 0;
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d05c0(void* p) {
    void* r = 0;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p + 0))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return r;
}
