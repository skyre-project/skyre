// name: bnet::DeleteObject_BySlot2_141309380  // src: GUESS (confidence: medium) (calls the object's slot 2 with 0, its destructor, and frees it)
// sub_141309380: if (a1) a1->vfunc[2](a1,0); if (DAT_143356368 && DAT_143356370) return DAT_143356370(a1);
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141309380(void* self /* src: GUESS (medium) */) {
    void* r;
    try {
        if (self)
            r = (*(void* (**)(void*, int))(*(char**)self + 0x10))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
        return r;
    } catch (...) {
        throw;
    }
}
