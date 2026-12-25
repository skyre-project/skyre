// name: bnet::DeleteObject_1412d66c0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d66c0: if (p) { p->vtbl[0](p, 0); if (DAT_368) { f = DAT_370; if (f) return f(p); } } return result
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d66c0(void* p) {
    void* r = 0;
    if (p) {
        r = (*(void* (**)(void*, unsigned int))(*(char**)p))(p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            r = f;
            if (f)
                return ((void* (*)(void*))f)(p);
        }
    }
    return r;
}
