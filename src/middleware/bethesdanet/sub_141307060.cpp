// name: bnet::DeleteObject_BySlot2_141307060  // src: GUESS (confidence: medium) (calls the object's slot 2 with 0, its destructor, and frees it)
// sub_141307060: if (a1) a1->vtbl[2](a1,0); if (DAT_143356368 && DAT_143356370) return DAT_143356370(a1);
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141307060(void* a1) {
    void* result;
    try {
        if (a1)
            result = (*(void* (**)(void*, unsigned int))(*(char**)a1 + 0x10))(a1, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
        }
    } catch (...) {
        throw;
    }
    return result;
}
