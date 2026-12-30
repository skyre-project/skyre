// name: bnet::DeleteObject_14147da60  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14147da60: null-guarded vtable[0](obj,0) then optional global hook call(obj); returns result
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14147da60(void* self /* src: GUESS (high) */) {
    void* result = nullptr;
    if (self) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)self))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) {
                result = ((void* (*)(void*))f)(self);
            }
        }
    }
    return result;
}
