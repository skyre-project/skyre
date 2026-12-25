// name: bnet::DeleteObject_141431250  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141431250: null-checked virtual call (vtbl[0], flag 0), then optional hook DAT_143356370(p) gated by DAT_143356368.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141431250(void* p) {
    if (!p)
        return 0;
    void* result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        result = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
    }
    return result;
}
