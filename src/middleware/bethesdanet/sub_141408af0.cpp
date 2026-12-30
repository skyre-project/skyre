// name: bnet::DeleteObject_141408af0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141408af0: if p, call p->vtbl[0](p,0); if DAT_143356368 && DAT_143356370, tail-call DAT_143356370(p); else return vcall result.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141408af0(void* self /* src: GUESS (high) */) {
    if (!self) return 0;
    void* result = (*(void* (**)(void*, int))(*(char**)self))(self, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        result = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
    }
    return result;
}
