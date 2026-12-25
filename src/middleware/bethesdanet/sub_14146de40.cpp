// name: bnet::DeleteObject_BySlot2_14146de40  // src: GUESS (confidence: medium) (calls the object's slot 2 with 0, its destructor, and frees it)
// Conditional virtual dispatch on a1 (vslot 0x10, arg 0), then optional global callback(a1).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14146de40(void* a1) {
    try {
        if (a1) {
            (*(void (**)(void*, int))(*(char**)a1 + 0x10))(a1, 0);
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) ((void (*)(void*))f)(a1);
        }
    } catch (...) {
        throw;
    }
}
