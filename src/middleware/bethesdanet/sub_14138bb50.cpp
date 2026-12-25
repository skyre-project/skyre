// name: bnet::DeleteObject_14138bb50  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked vtable[0](p,0) call, then conditional tail-call through DAT_143356370 gated on DAT_143356368.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14138bb50(void* p) {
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
