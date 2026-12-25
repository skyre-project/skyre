// name: bnet::DeleteObject_1413322f0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413322f0: if obj, call vtbl[0](obj,0); then if hook set and non-null, return hook(obj)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413322f0(void* a1) {
    void* result;
    if (a1) {
        result = (*(void* (**)(void*, int))(*(char**)a1))(a1, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((void* (*)(void*))f)(a1);
        }
    }
    return result;
}
