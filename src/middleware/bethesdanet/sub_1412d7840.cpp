// name: bnet::DeleteObject_1412d7840  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d7840: null-guarded vtable slot0(obj,0); then optional DAT_370(obj) if DAT_368 set
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d7840(void* request /* src: GUESS (low) */) {
    void* result = nullptr;
    if (request) {
        result = (*(void* (**)(void*, int))(*(char**)request))(request, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(request);
        }
    }
    return result;
}
