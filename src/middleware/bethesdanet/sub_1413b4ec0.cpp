// name: bnet::DeleteObject_1413b4ec0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413b4ec0: null-checked vcall slot 0(obj,0), then optional hook DAT_143356370(obj) if DAT_143356368 set; returns result.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413b4ec0(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, int))(*(void***)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
