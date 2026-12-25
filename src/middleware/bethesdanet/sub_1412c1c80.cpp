// name: bnet::DeleteObject_1412c1c80  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412c1c80: if p, call vtbl[0](p,0); if DAT_143356368 and DAT_143356370 set, tail-call DAT_143356370(p); return last rax.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void* sub_1412c1c80(void* p) {
    if (p) {
        void* r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return ((void* (*)(void*))r)(p);
        }
        return r;
    }
    return 0;
}
