// name: bnet::DeleteObject_BySlot2_141348a90  // src: GUESS (confidence: medium) (calls the object's slot 2 with 0, its destructor, and frees it)
// sub_141348a90: if (a1) vtbl[+0x10](a1,0); if (DAT_143356368 && DAT_143356370) return DAT_143356370(a1);
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141348a90(void* self /* src: GUESS (medium) */) {
    void* result = 0;
    try {
        if (self)
            result = (*(void* (**)(void*, int))(*(char**)self + 0x10))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return (*(void* (**)(void*)) & result)(self);
        }
        return result;
    } catch (...) {
        throw;
    }
}
