// name: bnet::DeleteObject_1412d7c00  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d7c00: if obj, r = vtbl[0](obj,0); if hook DAT_143356368 && DAT_143356370 then tail-call hook(obj) else return r.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d7c00(void* p) {
    void* r;
    if (p) {
        r = (*(void* (**)(void*, void*))(*(char**)p))(p, nullptr);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((void* (*)(void*))f)(p);
        }
    }
    return r;
}
