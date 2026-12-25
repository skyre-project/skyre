// name: bnet::DeleteObject_14145cf30  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14145cf30: if obj, call vtbl[0](obj,0); if DAT_143356368 && DAT_143356370, return DAT_143356370(obj).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14145cf30(void* p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, void*))(*(char**)p))(p, nullptr);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
