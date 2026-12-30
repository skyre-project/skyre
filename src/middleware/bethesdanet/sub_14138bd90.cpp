// name: bnet::DeleteObject_14138bd90  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14138bd90: if p, call vtbl[0](p,0); if DAT_368 set and DAT_370 non-null, tail-call DAT_370(p).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14138bd90(void* self /* src: GUESS (medium) */) {
    void* result = 0;
    if (self) {
        result = (*(void* (**)(void*, int))(*(char**)self))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
