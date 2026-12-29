// name: bnet::DeleteObject_1412f7e60  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412f7e60: if obj, call vtbl[0](obj,0); if DAT_143356368 set and DAT_143356370 non-null, call it with obj.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412f7e60(void* callable /* src: GUESS (low) */) {
    if (!callable) return 0;
    void* result = (*(void* (**)(void*, int))(*(char**)callable))(callable, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        result = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr) return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(callable);
    }
    return result;
}
