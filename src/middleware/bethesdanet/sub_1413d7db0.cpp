// name: bnet::DeleteObject_1413d7db0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413d7db0: if obj, call vtbl[0](obj,0); then if DAT_143356368 && DAT_143356370, return DAT_143356370(obj)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void* sub_1413d7db0(void* obj) {
    void* result;
    if (obj) {
        result = (*(void* (**)(void*, unsigned))(*(char**)obj))(obj, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(obj);
        }
    }
    return result;
}
