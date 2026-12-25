// name: bnet::DeleteObject_14145cc30  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14145cc30: if p, call vfunc0(p,0); if DAT_143356368 && DAT_143356370, return DAT_143356370(p); else return vfunc0 result.
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];
extern "C" void* sub_14145cc30(void* p) {
    void* r;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            r = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (r)
                return (*(void* (**)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return r;
}
