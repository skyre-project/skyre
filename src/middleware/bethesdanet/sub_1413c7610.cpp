// name: bnet::DeleteObject_1413c7610  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413c7610: if obj, vcall[0](obj,0); if (DAT_368 && DAT_370) return DAT_370(obj); return vcall result
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413c7610(void* obj) {
    void* r = 0;
    if (obj) {
        r = (*(void* (**)(void*, int))(*(char**)obj))(obj, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(obj);
        }
    }
    return r;
}
