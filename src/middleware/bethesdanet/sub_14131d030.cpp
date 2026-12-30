// name: bnet::DeleteObject_14131d030  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14131d030: if obj, call vtbl[0](obj,0); if DAT_143356368 set and hook DAT_143356370 non-null, tail-call hook(obj).
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14131d030(void* self /* src: GUESS (high) */) {
    void* result = 0;
    if (self) {
        result = (*(void* (**)(void*, unsigned))(*(char**)self))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
