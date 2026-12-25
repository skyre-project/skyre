// name: bnet::DeleteObject_1413aee00  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413aee00: if p, call vtbl[0](p,0); then if DAT_143356368 && DAT_143356370, call DAT_143356370(p).
#include "global_names.h"  // global names
typedef void* (*fn_1413aee00_t)(void*);
extern "C" void* DAT_143356368;
extern "C" fn_1413aee00_t DAT_143356370;

extern "C" void* sub_1413aee00(void* p) {
    void* r;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            fn_1413aee00_t f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return f(p);
        }
    }
    return r;
}
