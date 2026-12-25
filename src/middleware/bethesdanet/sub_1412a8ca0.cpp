// name: bnet::DeleteObject_1412a8ca0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412a8ca0: if p, call p->vtbl[0](p,0); then if DAT_..370 set (and DAT_..368 set), tail-call it with p.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void* sub_1412a8ca0(void* p) {
    if (!p)
        return 0;
    void* r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        r = f;
        if (f)
            return ((void* (*)(void*))f)(p);
    }
    return r;
}
