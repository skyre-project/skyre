// name: bnet::DeleteObject_141386080  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded vtable[0](obj,0) call, then optional global hook DAT_143356370(obj); returns slot-0 result.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356370)(void*);
extern "C" void* DAT_143356368;

extern "C" void* sub_141386080(void* p) {
    void* r;
    if (p) {
        r = (*(void* (**)(void*, unsigned))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return g_bnet_ModDetails_dtor_ptr(p);
        }
    }
    return r;
}
