// name: bnet::DeleteObject_1413a6bd0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413a6bd0: if (p) { r = vt[0](p,0); if (DAT_368 && DAT_370) return DAT_370(p); } return r;
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413a6bd0(void* p) {
    void* result = 0;
    if (p) {
        void** vt = *(void***)p;
        result = ((void* (*)(void*, int))vt[0])(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
