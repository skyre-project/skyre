// name: bnet::DeleteObject_1412f7de0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412f7de0: if (p) { p->vtbl[0](p, 0); if (DAT_143356368 && DAT_143356370) DAT_143356370(p); }
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" void* sub_1412f7de0(void* self) {
    if (!self)
        return self;
    void* r = (*(void* (**)(void*, unsigned long long))(*(char**)self))(self, 0ull);
    if (*(void**)g_bnet_ModDetails_dtor_pItem) {
        r = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
    }
    return r;
}
