// name: bnet::DeleteObject_1412eb3c0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412eb3c0: if p, r=vtbl[0](p,0); if DAT_368 && DAT_370 return DAT_370(p); else return r.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412eb3c0(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, unsigned long long))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(p);
        }
    }
    return result;
}
