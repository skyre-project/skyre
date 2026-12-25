// name: bnet::DeleteObject_14127f080  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14127f080: null-guarded vcall slot 0, then optional global hook call on a1
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14127f080(void* a1) {
    void* result = 0;
    if (a1) {
        result = (*(void* (**)(void*, unsigned))(*(char**)a1))(a1, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            result = f;
            if (f)
                return ((void* (*)(void*))f)(a1);
        }
    }
    return result;
}
