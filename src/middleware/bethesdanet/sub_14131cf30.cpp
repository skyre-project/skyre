// name: bnet::DeleteObject_14131cf30  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14131cf30: if (p) { p->vtbl[0](p, 0); if (DAT_368 && DAT_370) DAT_370(p); }
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14131cf30(void* p) {
    if (p) {
        (*(void (**)(void*, int))(*(char**)p + 0))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
}
