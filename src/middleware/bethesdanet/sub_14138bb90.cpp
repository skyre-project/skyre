// name: bnet::DeleteObject_14138bb90  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14138bb90: if obj non-null, call vtbl[0](obj,0); if hook set, tail-dispatch hook(obj).
#include "global_names.h"  // global names
typedef void* (*VFn0)(void*, int);
typedef void* (*HookFn)(void*);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void* sub_14138bb90(void** p) {
    void* result = 0;
    if (p) {
        result = ((VFn0)((void**)*p)[0])(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((HookFn)g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
