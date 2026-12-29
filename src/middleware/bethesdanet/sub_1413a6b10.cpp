// name: bnet::DeleteObject_1413a6b10  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413a6b10: if obj, call vtbl[0](obj,0); then if DAT_..368 set and DAT_..370 non-null, tail-call DAT_..370(obj).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413a6b10(void* callback /* src: GUESS (medium) */) {
    void* result = nullptr;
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
