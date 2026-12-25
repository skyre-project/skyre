// name: bnet::DeleteObject_14138be10  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14138be10: if p, call vtbl[0](p,0); then if DAT_143356368 && DAT_143356370, return DAT_143356370(p)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14138be10(void* p) {
    void* result = nullptr;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return (*(void* (**)(void*))result)(p);
        }
    }
    return result;
}
