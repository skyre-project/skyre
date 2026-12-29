// name: bnet::DeleteObject_1413b2330  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413b2330: if (a1) { r = vtbl[0](a1,0); if (flag) { if (hook) return hook(a1); } } return r;
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413b2330(void* callable /* src: GUESS (low) */) {
    void* r = 0;
    if (callable) {
        r = (*(void* (**)(void*, int))(*(char**)callable))(callable, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(callable);
        }
    }
    return r;
}
