// name: bnet::DeleteObject_1412d7500  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d7500: if obj, call vtbl[0](obj,0); then if hook gate set and hook fn non-null, tail-return hook(obj).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d7500(void* a1) {
    void* result = nullptr;
    if (a1) {
        result = (*(void* (**)(void*, unsigned))(*(char**)a1))(a1, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
        }
    }
    return result;
}
