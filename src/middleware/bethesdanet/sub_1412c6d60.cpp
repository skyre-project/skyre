// name: bnet::DeleteObject_1412c6d60  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412c6d60(char* a1) {
    void* r = nullptr;
    if (a1) {
        r = (*(void* (**)(void*, void*))(*(char**)a1))(a1, nullptr);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return ((void* (*)(void*))r)(a1);
        }
    }
    return r;
}
