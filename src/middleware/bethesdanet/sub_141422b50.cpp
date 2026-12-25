// name: bnet::DeleteObject_141422b50  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked vtable slot-0 call on p, then optional global hook call; returns last result.
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" void* sub_141422b50(void* p) {
    void* r;
    if (p) {
        r = (*(void* (**)(void*, unsigned int))(*(char**)p))(p, 0);
        if (*(long long*)g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return r;
}
