// name: bnet::DeleteObject_14130b720  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14130b720: if obj, call vtable[0](obj,0); then if DAT_368 && DAT_370, tail-call DAT_370(obj).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14130b720(void* callback /* src: GUESS (medium) */) {
    void* result = 0;
    if (callback) {
        result = (*(void* (**)(void*, int))(*(char**)callback))(callback, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(callback);
        }
    }
    return result;
}
