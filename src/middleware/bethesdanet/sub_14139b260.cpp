// name: bnet::DeleteObject_BySlot2_14139b260  // src: GUESS (confidence: medium) (calls the object's slot 2 with 0, its destructor, and frees it)
// sub_14139b260: optional vtable slot-2 call on a1, then conditional hook call through DAT_143356370
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14139b260(void* self /* src: GUESS (medium) */) {
    void* result;
    try {
        if (self)
            result = (*(void* (**)(void*, unsigned))(*(char**)self + 0x10))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
        return result;
    } catch (...) {
        throw;
    }
}
