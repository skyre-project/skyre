// name: bnet::DeleteObject_1412a0640  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412a0640: virtual slot-0 call on obj, then optional hook call via DAT_143356370 when DAT_143356368 is set
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412a0640(char* callable /* src: GUESS (low) */) {
    if (!callable)
        return 0;
    void* r = (*(void* (**)(void*, int))(*(char**)callable))(callable, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        r = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(callable);
    }
    return r;
}
