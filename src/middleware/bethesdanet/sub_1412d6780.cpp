// name: bnet::DeleteObject_1412d6780  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6780: null-checked vcall slot 0, then optional call through DAT_143356370 gated by DAT_143356368
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d6780(void* p) {
    void* r = nullptr;
    if (p) {
        r = (*(void* (**)(void*, unsigned))(*(char**)p))(p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return r;
}
