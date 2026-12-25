// name: bnet::DeleteObject_1413c5ea0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413c5ea0(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, long long))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            result = f;
            if (f)
                return ((void* (*)(void*))f)(p);
        }
    }
    return result;
}
