// name: bnet::DeleteObject_14131d530  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14131d530: null-checked vcall on *p, then conditional indirect call through DAT_143356370
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14131d530(void* p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(p);
        }
    }
    return result;
}
