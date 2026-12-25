// name: bnet::DeleteObject_141319330  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141319330: if p, call vtbl[0](p,0); then if DAT_143356368 && DAT_143356370, tail-call DAT_143356370(p)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141319330(void* p) {
    if (!p) return 0;
    void* r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        r = g_bnet_ModDetails_dtor_ptr;
        if (r) return ((void* (*)(void*))r)(p);
    }
    return r;
}
