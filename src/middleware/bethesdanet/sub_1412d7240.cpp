// name: bnet::DeleteObject_1412d7240  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked: virtual slot0(obj,0), then optional global hook DAT_143356370(obj) when DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d7240(void* p) {
    if (p) {
        void* r = (*(void* (**)(void*, int))(*(char**)p + 0))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                return ((void* (*)(void*))fn)(p);
        }
        return r;
    }
    return 0;
}
