// name: bnet::DeleteObject_BySlot2_141348a40  // src: GUESS (confidence: medium) (calls the object's slot 2 with 0, its destructor, and frees it)
// sub_141348a40: optional vtable dispatch on a1, then optional global hook call(a1)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141348a40(void* a1) {
    void* result = 0;
    try {
        if (a1)
            result = (*(void* (**)(void*, int))(*(char**)a1 + 0x10))(a1, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
        }
        return result;
    } catch (...) {
        throw;
    }
}
