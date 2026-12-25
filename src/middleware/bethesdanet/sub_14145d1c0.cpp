// name: bnet::DeleteObject_14145d1c0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked vcall slot 0 (this, 0), then optional global-gated tail call of this; returns last result.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" void* sub_14145d1c0(void* p) {
    void* r;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem != 0) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return r;
}
