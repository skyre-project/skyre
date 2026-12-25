// name: bnet::DeleteObject_1413322b0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413322b0: if (p) { r = p->vt[0](p,0); if (DAT_143356368 && DAT_143356370) r = DAT_143356370(p); } return r;
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413322b0(void* p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, long long))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
