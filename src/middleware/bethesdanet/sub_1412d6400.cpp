// name: bnet::DeleteObject_1412d6400  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

// Null-checked virtual slot-0 call on p, then optional hook call via DAT_143356370 gated by DAT_143356368.
extern "C" void* sub_1412d6400(void* p) {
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
