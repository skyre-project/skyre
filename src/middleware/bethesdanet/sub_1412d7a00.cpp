// name: bnet::DeleteObject_1412d7a00  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d7a00: if (p) { vt[0](p,0); if (gate && hook) return hook(p); } return last result
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d7a00(void* p) {
    void* r = 0;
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
