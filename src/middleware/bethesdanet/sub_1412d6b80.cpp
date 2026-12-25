// name: bnet::DeleteObject_1412d6b80  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6b80: if obj, r=vtbl[0](obj,0); if DAT_143356368 && DAT_143356370 return DAT_143356370(obj); else r; null obj -> 0
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void* sub_1412d6b80(void* p) {
    if (p) {
        void* r = (*(void* (**)(void*, unsigned))(*(char**)p))(p, 0u);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            void* f = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (f) return ((void* (*)(void*))f)(p);
        }
        return r;
    }
    return 0;
}
