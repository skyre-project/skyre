// name: bnet::DeleteObject_1412d7640  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded vtable slot-0 dispatch, then optional global hook call; returns last call result.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d7640(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, unsigned))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
