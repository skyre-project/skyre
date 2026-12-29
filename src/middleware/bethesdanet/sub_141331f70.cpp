// name: bnet::DeleteObject_141331f70  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// sub_141331f70: null-guarded vtable slot0(obj,0), then optional global hook call(obj)
extern "C" void* sub_141331f70(void* callable /* src: GUESS (low) */) {
    void* result;
    if (callable) {
        result = (*(void* (**)(void*, unsigned long long))(*(char**)callable))(callable, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(callable);
        }
        return result;
    }
    return nullptr;
}
