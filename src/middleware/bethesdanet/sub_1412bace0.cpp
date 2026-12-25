// name: bnet::DeleteObject_1412bace0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// Null-guarded virtual slot-0 call on p, then optional hook call through DAT_143356370 when DAT_143356368 is set.
extern "C" void* sub_1412bace0(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
