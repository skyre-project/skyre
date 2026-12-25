// name: bnet::DeleteObject_14147d8a0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14147d8a0: if (p) { p->vtbl[0](p,0); if (DAT_368 && DAT_370) return DAT_370(p); } return result
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void* sub_14147d8a0(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            result = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*)) * (void**)g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
