// name: bnet::DeleteObject_1412d6540  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6540: if (p) { p->vt[0](p,0); if (DAT_368 && DAT_370) return DAT_370(p); } return rax;
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d6540(void* p) {
    if (!p) return 0;
    void* r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        r = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr) return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
    }
    return r;
}
