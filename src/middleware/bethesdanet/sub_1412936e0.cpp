// name: bnet::DeleteObject_1412936e0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" void* sub_1412936e0(void* holder);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412936e0(void* holder /* src: GUESS (medium) */) {
    void* result = 0;
    if (holder) {
        result = (*(void* (**)(void*, int))(*(char**)holder))(holder, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(holder);
        }
    }
    return result;
}
