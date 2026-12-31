// name: bnet::DeleteObject_BySlot2_141348ae0  // src: GUESS (confidence: medium) (calls the object's slot 2 with 0, its destructor, and frees it)
// Optional virtual teardown on a1 (vtable slot 2, flag 0), then optional global hook callback on a1.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141348ae0(void* self /* src: GUESS (medium) */) noexcept {
    try {
        if (self)
            (*(void (**)(void*, int))(*(char**)self + 0x10))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    } catch (...) {
        throw;
    }
}
