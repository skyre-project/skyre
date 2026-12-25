// name: bnet::DeleteObject_1412c70e0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412c70e0: if obj, call vtbl[0](obj,0); then if DAT_368 && DAT_370, return DAT_370(obj)
#include "global_names.h"  // global names
typedef void* (*VFn0)(void*, unsigned int);
typedef void* (*Fn1)(void*);

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412c70e0(void* p) {
    void* result = 0;
    if (p) {
        result = (*(VFn0*)(*(char**)p))(p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((Fn1)g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
