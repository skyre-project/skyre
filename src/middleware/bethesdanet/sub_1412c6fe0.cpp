// name: bnet::DeleteObject_1412c6fe0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412c6fe0: if (self) { r = vtbl[0](self,0); if (DAT_368 && (f = DAT_370)) return f(self); } return r;
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412c6fe0(void* self) {
    void* r;
    if (self) {
        r = (*(void* (**)(void*, int))(*(char**)self))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((void* (*)(void*))f)(self);
        }
    }
    return r;
}
