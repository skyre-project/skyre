// name: bnet::DeleteObject_1412a93a0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412a93a0: if (self) { self->vtbl[0](self,0); if (DAT_368 && DAT_370) return DAT_370(self); } return result;
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412a93a0(void* self) {
    void* result = 0;
    if (self) {
        result = (*(void* (**)(void*, unsigned))(*(char**)self + 0))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
