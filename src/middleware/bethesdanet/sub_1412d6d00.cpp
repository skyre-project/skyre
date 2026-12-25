// name: bnet::DeleteObject_1412d6d00  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6d00: if obj, call vtbl[0](obj,0); if DAT_143356368 && DAT_143356370, call DAT_143356370(obj).
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1412d6d00(void* a1) {
    if (a1) {
        (*(void (**)(void*, int))(*(char**)a1 + 0))(a1, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                ((void (*)(void*))fn)(a1);
        }
    }
}
