// name: bnet::DeleteObject_14131d7b0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14131d7b0: if (p) { r = p->vtbl[0](p,0); if (DAT_368) { r = DAT_370; if (DAT_370) r = DAT_370(p); } } return r;
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14131d7b0(void* p) {
    void* result = nullptr;
    if (p) {
        result = (*(void* (**)(void*, void*))(*(char**)p))(p, nullptr);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
