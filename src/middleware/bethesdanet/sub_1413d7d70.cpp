// name: bnet::DeleteObject_1413d7d70  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413d7d70: if (self) { r = self->vfunc0(0); if (DAT_368 && DAT_370) r = DAT_370(self); return r; } return 0;
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413d7d70(void* self) {
    void* result;
    if (self) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)self))(self, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
        return result;
    }
    return 0;
}
