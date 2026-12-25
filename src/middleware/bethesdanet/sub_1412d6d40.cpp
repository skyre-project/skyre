// name: bnet::DeleteObject_1412d6d40  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6d40: if p, r=p->vtbl[0](p,0); if DAT_143356368 { r=DAT_143356370; if (r) r=r(p); } return r.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d6d40(void* p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, unsigned))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
