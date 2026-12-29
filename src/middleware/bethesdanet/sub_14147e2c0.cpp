// name: bnet::DeleteObject_14147e2c0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14147e2c0: null-guarded virtual slot-0 call on arg, then optional call through DAT_143356370 gated by DAT_143356368.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14147e2c0(void* request /* src: GUESS (low) */) {
    void* result = 0;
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
