// name: bnet::DeleteObject_14145cbb0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked vtable slot 0 call on a1, then optional call through DAT_143356370 gated by DAT_143356368.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void* sub_14145cbb0(void* callback /* src: GUESS (medium) */) {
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
