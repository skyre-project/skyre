// name: bnet::DeleteObject_14138bd10  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// sub_14138bd10: null-guarded vtable[0](p,0) then optional hook DAT_143356370(p) when DAT_143356368 is set.
extern "C" void* sub_14138bd10(void* p) {
    void* r = nullptr;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return ((void* (*)(void*))r)(p);
        }
    }
    return r;
}
