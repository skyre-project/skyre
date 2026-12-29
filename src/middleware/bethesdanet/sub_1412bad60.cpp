// name: bnet::DeleteObject_1412bad60  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412bad60: if this is non-null, call vtbl[0](this,0), then optionally call DAT_143356370(this) when DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412bad60(void* callable /* src: GUESS (low) */) {
    void* r;
    if (callable) {
        r = (*(void* (**)(void*, int))(*(char**)callable + 0))(callable, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(callable);
        }
    }
    return r;
}
