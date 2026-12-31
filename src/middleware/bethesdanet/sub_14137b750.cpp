// name: bnet::DeleteObject_BySlot2_14137b750  // src: GUESS (confidence: medium) (calls the object's slot 2 with 0, its destructor, and frees it)
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14137b750(void* self /* src: GUESS (medium) */) noexcept {
    try {
        if (self)
            (*(void (**)(void*, int))(*(char**)self + 0x10))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(self);
        }
    } catch (...) {
        throw;
    }
}
