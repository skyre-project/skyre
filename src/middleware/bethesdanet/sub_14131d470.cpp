// name: bnet::DeleteObject_14131d470  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14131d470: null-checked vcall slot 0 (obj,0), then optional hook DAT_143356370(obj) if DAT_143356368 set.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14131d470(void* p) {
    void* r = 0;
    if (p) {
        r = (*(void* (**)(void*, long long))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* h = g_bnet_ModDetails_dtor_ptr;
            if (h)
                return ((void* (*)(void*))h)(p);
        }
    }
    return r;
}
