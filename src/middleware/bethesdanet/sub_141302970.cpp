// name: bnet::DeleteObject_141302970  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141302970: null-checked vtbl[0](p,0) then optional DAT_143356370(p) when DAT_143356368 set.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141302970(void* self /* src: GUESS (high) */) {
    void* result = 0;
    if (self) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)self))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
