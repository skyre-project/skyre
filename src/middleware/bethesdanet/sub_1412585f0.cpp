// name: bnet::DeleteObject_1412585f0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412585f0: null-guarded vcall slot 0 on p, then optional hook callback(p) if DAT_143356368 set
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412585f0(void* p) {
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
