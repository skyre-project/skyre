// name: bnet::DeleteObject_BySlot2_141418590  // src: GUESS (confidence: medium) (calls the object's slot 2 with 0, its destructor, and frees it)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141418590(void* self /* src: GUESS (high) */) noexcept {
    try {
        if (self) {
            (*(void (**)(void*, int))(*(char**)self + 0x10))(self, 0);
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr) {
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
            }
        }
    } catch (...) {
        throw;
    }
}
