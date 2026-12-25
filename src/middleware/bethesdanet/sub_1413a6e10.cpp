// name: bnet::DeleteObject_1413a6e10  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413a6e10: if self, call vtbl[0](self,0); then if DAT_143356368 && DAT_143356370, return DAT_143356370(self).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413a6e10(void* p) {
    void* r;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((void* (*)(void*))f)(p);
        }
    }
    return r;
}
