// name: bnet::DeleteObject_14131a490  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded vtable[0](p,0) call, then optional hook DAT_143356370(p) if DAT_143356368 is set.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14131a490(void* p) {
    void* result = nullptr;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p + 0))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
