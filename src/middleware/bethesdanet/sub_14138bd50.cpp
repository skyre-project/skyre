// name: bnet::DeleteObject_14138bd50  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14138bd50: null-guarded vcall slot 0, then optional indirect call via DAT_143356370
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14138bd50(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, int))(*(void***)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(p);
        }
    }
    return result;
}
