// name: bnet::DeleteObject_1412d6800  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6800: null-guarded vtable[0](p,0) then optional indirect call via DAT_143356370(p)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d6800(void* p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, void*))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return reinterpret_cast<void* (*)(void*)>(result)(p);
        }
    }
    return result;
}
