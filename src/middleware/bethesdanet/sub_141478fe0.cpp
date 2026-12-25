// name: bnet::DeleteObject_141478fe0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141478fe0: if p, call vtbl[0](p,0); if DAT_143356368 && DAT_143356370 return DAT_143356370(p); else return 0
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141478fe0(void* p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)p))(p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
        return result;
    }
    return 0;
}
