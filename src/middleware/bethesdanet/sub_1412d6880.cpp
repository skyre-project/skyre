// name: bnet::DeleteObject_1412d6880  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// Null-checked vcall slot 0 (arg 0), then optional global callback on obj; returns callback result or 0.
extern "C" void* sub_1412d6880(void** p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p + 0))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return (*(void* (**)(void*)) & g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
