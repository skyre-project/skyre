// name: bnet::DeleteObject_1412d7080  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d7080: null-guarded vcall[0](p,0), then optional hook DAT_143356370(p) gated by DAT_143356368
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d7080(void* p) {
    void* r = 0;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p + 0))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            r = f;
            if (f)
                return ((void* (*)(void*))f)(p);
        }
    }
    return r;
}
