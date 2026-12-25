// name: bnet::DeleteObject_1413a4130  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413a4130: null-checked vcall slot 0 (self,0); then optional DAT_143356370(self) if DAT_143356368 set
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413a4130(void* self) {
    void* r = 0;
    if (self) {
        r = (*(void* (**)(void*, unsigned int))(*(char**)self))(self, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                r = ((void* (*)(void*))f)(self);
        }
    }
    return r;
}
