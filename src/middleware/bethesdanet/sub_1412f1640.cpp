// name: bnet::DeleteObject_1412f1640  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412f1640: if p, call vtbl[0](p,0); if DAT_368 set and DAT_370 non-null, return DAT_370(p).
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void* sub_1412f1640(void** p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, int))(*(void***)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
