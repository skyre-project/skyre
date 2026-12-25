// name: bnet::DeleteObject_14131d0b0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14131d0b0: vtable[0](p,0) then optional hook DAT_143356370(p) when DAT_143356368 != 0
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" void* sub_14131d0b0(void* p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, unsigned))(*(char**)p + 0))(p, 0);
        if (*(long long*)g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
