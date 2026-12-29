// name: bnet::DeleteObject_1412b8ba0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412b8ba0: if (p) { r = p->vt[0](p, 0); if (DAT_368 && DAT_370) return DAT_370(p); } return r;
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412b8ba0(void* callable /* src: GUESS (low) */) {
    void* result = 0;
    if (callable) {
        result = (*(void* (**)(void*, int))(*(char**)callable))(callable, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(callable);
        }
    }
    return result;
}
