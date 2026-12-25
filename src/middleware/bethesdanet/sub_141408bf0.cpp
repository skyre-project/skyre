// name: bnet::DeleteObject_141408bf0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141408bf0: if obj, call vtbl[0](obj,0); if DAT_143356368 && DAT_143356370, return DAT_143356370(obj).
#include "global_names.h"  // global names
typedef void* (*VFn0)(void*, int);
typedef void* (*Fn1)(void*);

extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void* sub_141408bf0(void* p) {
    void* r;
    if (p) {
        r = (*(VFn0*)(*(char**)p))(p, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            r = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (r)
                return ((Fn1)r)(p);
        }
    }
    return r;
}
