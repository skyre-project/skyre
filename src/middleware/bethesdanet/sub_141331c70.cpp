// name: bnet::DeleteObject_141331c70  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded vfunc[0](obj,0) then optional call through DAT_143356370(obj) when DAT_143356368 != 0.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141331c70(void* a1) {
    void* result;
    if (a1) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)a1))(a1, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            result = f;
            if (f)
                return ((void* (*)(void*))f)(a1);
        }
        return result;
    }
    return 0;
}
