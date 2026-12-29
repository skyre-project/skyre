// name: bnet::DeleteObject_14145d000  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14145d000: if obj, call vtbl[0](obj,0); if DAT_143356368 && DAT_143356370, return DAT_143356370(obj).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14145d000(void* callable /* src: GUESS (medium) */) {
    void* result = nullptr;
    if (callable) {
        result = (*(void* (**)(void*, unsigned))(*(char**)callable))(callable, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((void* (*)(void*))f)(callable);
        }
    }
    return result;
}
