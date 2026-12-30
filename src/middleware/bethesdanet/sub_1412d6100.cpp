// name: bnet::DeleteObject_1412d6100  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked vtable[0](obj,0) call, then conditional tail-call of global hook DAT_143356370(obj).
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d6100(void* self /* src: GUESS (high) */) {
    void* result;
    if (self) {
        result = (*(void* (**)(void*, int))(*(char**)self))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(self);
        }
    }
    return result;
}
