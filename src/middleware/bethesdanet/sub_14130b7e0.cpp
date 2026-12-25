// name: bnet::DeleteObject_14130b7e0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14130b7e0: null-guarded vtable[0](obj,0) then optional global hook call on obj
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14130b7e0(void* a1) {
    void* result = 0;
    if (a1) {
        result = (*(void* (**)(void*, long long))(*(char**)a1))(a1, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
        }
    }
    return result;
}
