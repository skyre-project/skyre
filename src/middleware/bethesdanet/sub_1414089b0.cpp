// name: bnet::DeleteObject_1414089b0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1414089b0: if obj non-null, call vtbl[0](obj,0); then if DAT_143356368 && DAT_143356370, call DAT_143356370(obj).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1414089b0(void* obj) {
    if (!obj) return 0;
    void* r = (*(void* (**)(void*, int))(*(char**)obj))(obj, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        r = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(obj);
    }
    return r;
}
