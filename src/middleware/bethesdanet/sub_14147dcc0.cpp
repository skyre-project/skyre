// name: bnet::DeleteObject_14147dcc0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked virtual slot-0 call (flag 0), then optional call through DAT_143356370 gated by DAT_143356368.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14147dcc0(void* p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, unsigned))(*(char**)p))(p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
        return result;
    }
    return 0;
}
