// name: bnet::DeleteObject_14138b880  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked vcall slot 0, then conditional call through DAT_143356370 if DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14138b880(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p + 0))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
