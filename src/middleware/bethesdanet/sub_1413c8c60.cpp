// name: bnet::DeleteObject_1413c8c60  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413c8c60: if p, call vtbl[0](p,0); then if DAT_143356368 && DAT_143356370, tail-call DAT_143356370(p).
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" void* sub_1413c8c60(void* p) {
    void* r;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((void* (*)(void*))f)(p);
        }
    }
    return r;
}
