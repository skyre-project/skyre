// name: bnet::DeleteObject_1412f4ec0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412f4ec0: if obj, call vtbl[0](obj,0); then tail-call hook DAT_143356370(obj) when enabled.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412f4ec0(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)p))(p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
