// name: bnet::DeleteObject_1413d7cb0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded vtable call on a1, then conditional tail call through DAT_143356370.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413d7cb0(void* a1) {
    if (a1) {
        void* r = (*(void* (**)(void*, int))(*(char**)a1))(a1, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
        }
        return r;
    }
    return 0;
}
