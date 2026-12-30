// name: bnet::DeleteObject_14145c860  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14145c860: null-guarded vtable call [slot 0](obj,0), then optional DAT_370(obj) if DAT_368 set.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14145c860(void* self /* src: GUESS (high) */) {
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
