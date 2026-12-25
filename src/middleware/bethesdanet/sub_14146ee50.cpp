// name: bnet::DeleteObject_14146ee50  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14146ee50: if (p) { p->vtbl[0](p, 0); if (DAT_143356368) { f = DAT_143356370; if (f) return f(p); } } return result.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14146ee50(void* p) {
    void* result = nullptr;
    if (p) {
        result = (*(void* (**)(void*, void*))(*(char**)p))(p, nullptr);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
