// name: bnet::DeleteObject_141327cf0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141327cf0: null-checked vtable[0](obj,0) then conditional call of DAT_143356370(obj).
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141327cf0(void* self /* src: GUESS (high) */) {
    void* result;
    if (self) {
        result = (*(void* (**)(void*, int))(*(char**)self))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
