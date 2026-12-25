// name: bnet::DeleteObject_141331e70  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141331e70: if p, call vtbl[0](p,0), then optional global hook DAT_143356370(p) if DAT_143356368 set; else 0.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141331e70(void* p) {
    void* r;
    if (p) {
        r = (*(void* (**)(void*, unsigned))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* (*f)(void*) = (void* (*)(void*))g_bnet_ModDetails_dtor_ptr;
            if (f)
                return f(p);
        }
        return r;
    }
    return 0;
}
