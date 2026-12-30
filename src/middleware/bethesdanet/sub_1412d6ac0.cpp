// name: bnet::DeleteObject_1412d6ac0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6ac0: if (p) { p->vtbl[0](p, 0); if (DAT_368 && DAT_370) return DAT_370(p); } return last result
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d6ac0(void* self /* src: GUESS (high) */) {
    void* result = 0;
    if (self) {
        result = (*(void* (**)(void*, unsigned))(*(char**)self))(self, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
