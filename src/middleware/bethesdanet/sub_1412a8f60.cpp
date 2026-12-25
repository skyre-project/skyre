// name: bnet::DeleteObject_1412a8f60  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412a8f60: null-guarded vtable[0](p,0) then optional call of DAT_143356370(p) when DAT_143356368 set
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412a8f60(void* p) {
    void* r = 0;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return (*(void* (**)(void*)) & g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return r;
}
