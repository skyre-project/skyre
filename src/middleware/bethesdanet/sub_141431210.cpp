// name: bnet::DeleteObject_141431210  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141431210: if obj, call vtbl[0](obj,0); if DAT_368 && DAT_370 then return DAT_370(obj); else return vcall result.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* (*DAT_143356370)(void*);

extern "C" void* sub_141431210(void* a1) {
    void* result = 0;
    if (a1) {
        result = (*(void* (**)(void*, int))(*(char**)a1))(a1, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* (*fn)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                return fn(a1);
        }
    }
    return result;
}
