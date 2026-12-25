// name: bnet::DeleteObject_14147e0e0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// Null-guarded vtable[0](obj,0) call, then optional callback DAT_143356370(obj) when DAT_143356368 is set.
extern "C" void* sub_14147e0e0(void* a) {
    void* result = 0;
    if (a) {
        result = (*(void* (**)(void*, unsigned long long))(*(char**)a))(a, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((void* (*)(void*))f)(a);
        }
    }
    return result;
}
