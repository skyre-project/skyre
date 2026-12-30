// name: bnet::DeleteObject_141290a10  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141290a10: null-guarded vcall slot0(a1,0); if DAT_143356368 && DAT_143356370 then return DAT_143356370(a1)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141290a10(void* holder /* src: GUESS (medium) */) {
    void* result;
    if (holder) {
        result = (*(void* (**)(void*, unsigned))(*(char**)holder))(holder, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(holder);
        }
    }
    return result;
}
