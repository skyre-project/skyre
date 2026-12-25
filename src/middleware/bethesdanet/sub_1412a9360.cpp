// name: bnet::DeleteObject_1412a9360  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412a9360: if p, call vtable slot 0 (p,0); if hook enabled and set, tail-call hook(p); else return slot-0 result.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412a9360(void* p) {
    void* r = 0;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((void* (*)(void*))f)(p);
        }
    }
    return r;
}
