// name: bnet::DeleteObject_1412a05c0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412a05c0: if obj, call vtbl[0](obj,0); then if DAT_143356368 && DAT_143356370, tail-call DAT_143356370(obj).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412a05c0(void* holder /* src: GUESS (medium) */) {
    void* result;
    if (holder) {
        result = (*(void* (**)(void*, int))(*(char**)holder))(holder, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(holder);
        }
        return result;
    }
    return 0;
}
