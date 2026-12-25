// name: bnet::DeleteObject_1412d6340  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6340: if (p) { p->vt[0](p,0); if (DAT_368 && DAT_370) return DAT_370(p); } return rax;
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d6340(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            result = f;
            if (f)
                return ((void* (*)(void*))f)(p);
        }
    }
    return result;
}
