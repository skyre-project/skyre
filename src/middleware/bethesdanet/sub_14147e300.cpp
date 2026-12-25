// name: bnet::DeleteObject_14147e300  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Conditional vtable[0] dispatch plus optional hook call through DAT_143356370 (gated by DAT_143356368).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14147e300(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)p + 0))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
