// name: bnet::DeleteObject_1412d0680  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d0680: if p, call vtbl[0](p,0); if g_flag && g_fn, call g_fn(p); return last result
#include "global_names.h"  // global names
typedef void* (*VFn2)(void*, long long);
typedef void* (*VFn1)(void*);
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void* sub_1412d0680(void* p) {
    void* r = 0;
    if (p) {
        VFn2* vt = *(VFn2**)p;
        r = vt[0](p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                r = ((VFn1)fn)(p);
        }
    }
    return r;
}
