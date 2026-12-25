// name: bnet::DeleteObject_1413af870  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413af870: if p, r = vtbl[0](p,0); if DAT_..368 && DAT_..370 then r = DAT_..370(p); return r
#include "global_names.h"  // global names
typedef void* (*VFn2)(void*, unsigned int);
typedef void* (*VFn1)(void*);
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void* sub_1413af870(void* p) {
    void* result = 0;
    if (p) {
        result = ((VFn2)(*(void***)p)[0])(p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((VFn1)g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
