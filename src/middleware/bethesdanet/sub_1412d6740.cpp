// name: bnet::DeleteObject_1412d6740  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6740: if (self) { self->vtbl[0](self, 0); if (DAT_143356368) { f = DAT_143356370; if (f) f(self); } }
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1412d6740(void* self) {
    if (!self)
        return;
    (*(void (**)(void*, int))(*(char**)self))(self, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f)
            ((void (*)(void*))f)(self);
    }
}
