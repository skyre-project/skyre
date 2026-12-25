// name: bnet::DeleteObject_14131cf70  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14131cf70: if obj, r=vtbl[0](obj,0); if DAT_143356368 && DAT_143356370 then r=DAT_143356370(obj); return r.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14131cf70(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)p))(p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                return ((void* (*)(void*))fn)(p);
        }
    }
    return result;
}
