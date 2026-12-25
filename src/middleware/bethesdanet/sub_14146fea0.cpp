// name: bnet::DeleteObject_14146fea0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;
// sub_14146fea0: null-guarded virtual slot-0 call, then optional hook call via DAT_143356370
extern "C" void* sub_14146fea0(void* a1) {
    void* result = 0;
    if (a1) {
        result = (*(void* (**)(void*, void*))(*(char**)a1))(a1, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((void* (*)(void*))f)(a1);
        }
    }
    return result;
}
