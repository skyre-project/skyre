// name: bnet::DeleteObject_1412909d0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412909d0: if p, call vtbl[0](p,0); then if DAT_143356368 && DAT_143356370, return DAT_143356370(p)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412909d0(void* holder /* src: GUESS (medium) */) {
    void* result = 0;
    if (holder) {
        result = (*(void* (**)(void*, int))(*(char**)holder + 0))(holder, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(holder);
        }
    }
    return result;
}
