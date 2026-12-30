// name: bnet::DeleteObject_14147daa0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14147daa0: if (p) { p->vt[0](p,0); if (DAT_368) { f = DAT_370; if (f) return f(p); } } return result;
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14147daa0(void* self /* src: GUESS (high) */) {
    void* result;
    if (self) {
        result = (*(void* (**)(void*, int))(*(char**)self + 0))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
