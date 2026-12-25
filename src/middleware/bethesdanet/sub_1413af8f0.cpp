// name: bnet::DeleteObject_1413af8f0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413af8f0: null-guarded vtable[0](obj,0) then optional hook DAT_143356370(obj) gated by DAT_143356368
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413af8f0(void* p) {
    if (!p) return 0;
    void* r = (*(void* (**)(void*, long long))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f) return ((void* (*)(void*))f)(p);
        return f;
    }
    return r;
}
