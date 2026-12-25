// name: bnet::DeleteObject_1412d0400  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d0400: if obj, call vslot0(obj,0); if guard!=0 && fnptr, return fnptr(obj)
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* (*DAT_143356370)(void*);

extern "C" void* sub_1412d0400(void* obj) {
    if (!obj)
        return 0;
    void* result = (*(void* (**)(void*, int))(*(char**)obj))(obj, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        result = (void*)g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return g_bnet_ModDetails_dtor_ptr(obj);
    }
    return result;
}
