// name: bnet::DeleteObject_141331ef0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141331ef0: null-checked vtable[0](p,0) then optional DAT_143356370(p) dispatch
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141331ef0(void* p) {
    if (p) {
        void* r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return ((void* (*)(void*))r)(p);
        }
        return r;
    }
    return 0;
}
