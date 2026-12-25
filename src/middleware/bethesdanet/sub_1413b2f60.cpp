// name: bnet::DeleteObject_1413b2f60  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413b2f60: null-guarded vtable[0](p,0) call, then optional global hook call(p); returns last result
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413b2f60(void* p) {
    void* r = nullptr;
    if (p) {
        r = (*(void* (**)(void*, unsigned))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem != 0) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((void* (*)(void*))f)(p);
        }
    }
    return r;
}
