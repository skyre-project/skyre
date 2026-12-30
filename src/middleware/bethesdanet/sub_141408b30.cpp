// name: bnet::DeleteObject_141408b30  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141408b30(void* self /* src: GUESS (high) */) {
    void* result;
    if (!self) return 0;
    result = (*(void* (**)(void*, int))(*(char**)self))(self, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        result = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
    }
    return result;
}
