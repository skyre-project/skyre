// name: bnet::DeleteObject_1414729a0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded vtable[0](p,0) dispatch, then optional hook call DAT_143356370(p) when DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1414729a0(void* p) {
    if (!p) return 0;
    void* r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        r = g_bnet_ModDetails_dtor_ptr;
        if (r) return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
    }
    return r;
}
