// name: bnet::DeleteObject_1413321f0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413321f0: if obj, call vtbl[0](obj,0); if DAT_143356368 set and DAT_143356370 non-null, tail-return DAT_143356370(obj).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413321f0(void* p) {
    void* result = nullptr;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
