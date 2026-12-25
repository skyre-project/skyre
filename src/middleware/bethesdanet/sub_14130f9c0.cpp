// name: bnet::DeleteObject_14130f9c0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14130f9c0: if p, call vtbl[0](p,0); if DAT_143356368 && DAT_143356370, return DAT_143356370(p)
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;
extern "C" void* sub_14130f9c0(void** p);
extern "C" void* sub_14130f9c0(void** p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, int))(*p))(p, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            result = f;
            if (f)
                return (*(void* (**)(void*))f)(p);
        }
    }
    return result;
}
