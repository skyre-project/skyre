// name: bnet::DeleteObject_BySlot2_14139b2b0  // src: GUESS (confidence: medium) (calls the object's slot 2 with 0, its destructor, and frees it)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14139b2b0(void* self /* src: GUESS (medium) */) {
    void* result = 0;
    try {
        if (self)
            result = (*(void* (**)(void*, unsigned int))(*(char**)self + 0x10))(self, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    } catch (...) {
        throw;
    }
    return result;
}
