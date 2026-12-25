// name: bnet::DeleteObject_14138b7c0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14138b7c0: if p, call vtbl[0](p,0); if DAT_143356368 && DAT_143356370, tail-call DAT_143356370(p).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14138b7c0(void* p) {
    void* result = 0;
    if (p) {
        void* (**vt)(void*, unsigned int) = *(void* (***)(void*, unsigned int))p;
        result = vt[0](p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(p);
        }
    }
    return result;
}
