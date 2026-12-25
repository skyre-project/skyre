// name: bnet::DeleteObject_141332030  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// Null-guarded vtable[0](self,0) followed by optional callback DAT_143356370(self) gated on DAT_143356368.
extern "C" void* sub_141332030(void* self) {
    void* result = 0;
    if (self) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)self + 0))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(self);
        }
    }
    return result;
}
