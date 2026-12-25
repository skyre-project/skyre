// name: bnet::DeleteObject_1412d7ac0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d7ac0: null-checked vcall slot 0(self,0); if DAT_368 set and DAT_370 non-null, tail-call DAT_370(self).
#include "global_names.h"  // global names
typedef void* (*HookFn)(void*);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d7ac0(void* self) {
    void* result;
    if (self) {
        result = (*(void* (**)(void*, int))(*(char**)self))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((HookFn)g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
