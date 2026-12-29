// name: bnet::DeleteObject_1412c6e60  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded vtable slot-0 call, then optional callback via DAT_143356370 gated by DAT_143356368.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412c6e60(void* callable /* src: GUESS (low) */) {
    void* result = 0;
    if (callable) {
        result = (*(void* (**)(void*, int))(*(char**)callable))(callable, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(callable);
        }
    }
    return result;
}
