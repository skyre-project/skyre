// name: bnet::DeleteObject_1412d7a40  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d7a40: if self, call vtbl[0](self,0); if DAT_143356368 && DAT_143356370, return DAT_143356370(self).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d7a40(void* self) {
    if (!self) return 0;
    void* result = (*(void* (**)(void*, int))(*(char**)self))(self, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        result = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
    }
    return result;
}
