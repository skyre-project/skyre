// name: bnet::DeleteObject_1412bae20  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// sub_1412bae20: null-checked vtable[0](this,0) then optional hook dispatch via DAT_143356370
extern "C" void* sub_1412bae20(void* a1) {
    void* result = 0;
    if (a1) {
        result = (*(void* (**)(void*, unsigned long long))(*(char**)a1))(a1, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
        }
    }
    return result;
}
