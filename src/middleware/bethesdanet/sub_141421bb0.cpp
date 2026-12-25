// name: bnet::DeleteObject_141421bb0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141421bb0: null-guarded vtable[0](obj,0) call, then optional tail-call through DAT_143356370 when DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141421bb0(char* a1) {
    if (!a1)
        return 0;
    void* result = (*(void* (**)(void*, int))(*(char**)a1))(a1, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        result = g_bnet_ModDetails_dtor_ptr;
        if (result)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
    }
    return result;
}
