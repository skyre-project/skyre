// name: bnet::DeleteObject_BySlot2_1414185e0  // src: GUESS (confidence: medium) (calls the object's slot 2 with 0, its destructor, and frees it)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void (*DAT_143356370)(void*);
extern "C" void* DAT_143356368;

extern "C" void sub_1414185e0(void* self /* src: GUESS (high) */) noexcept {
    try {
        if (self)
            (*(void (**)(void*, int))(*(char**)self + 0x10))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*fn)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                fn(self);
        }
    } catch (...) {
        throw;
    }
}
