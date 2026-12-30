// name: bnet::DeleteObject_14147d9e0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14147d9e0(void* self /* src: GUESS (high) */) {
    if (!self)
        return 0;
    void* r = (*(void* (**)(void*, int))(*(char**)self))(self, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        r = g_bnet_ModDetails_dtor_ptr;
        if (r)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
    }
    return r;
}
