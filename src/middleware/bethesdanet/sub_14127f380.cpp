// name: bnet::DeleteObject_14127f380  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14127f380: null-checked vtable slot 0 call on arg, then optional hook call via DAT_143356370 when DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" void* sub_14127f380(void* p) {
    void* r = 0;
    if (p) {
        r = (*(void* (**)(void*, void*))(*(char**)p))(p, nullptr);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return r;
}
