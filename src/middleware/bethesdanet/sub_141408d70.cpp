// name: bnet::DeleteObject_141408d70  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141408d70: if obj != null { obj->vtbl[0](obj,0); if (DAT_368 && DAT_370) return DAT_370(obj); } return result
#include "global_names.h"  // global names
typedef void* (*sub_141408d70_fn)(void*);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141408d70(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((sub_141408d70_fn)g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
