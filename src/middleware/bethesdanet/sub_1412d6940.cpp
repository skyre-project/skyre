// name: bnet::DeleteObject_1412d6940  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded vtable[0](this,0) call, then optional indirect callback via DAT_143356370 gated by DAT_143356368.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1412d6940(void* self /* src: GUESS (high) */) {
    if (self) {
        (*(void (**)(void*, int))(*(char**)self))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(self);
        }
    }
}
