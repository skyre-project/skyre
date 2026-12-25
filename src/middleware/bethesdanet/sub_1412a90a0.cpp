// name: bnet::DeleteObject_1412a90a0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412a90a0: if (p) { p->vtbl[0](p, 0); if (DAT_143356368 && DAT_143356370) DAT_143356370(p); }
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1412a90a0(void* p) {
    if (p) {
        (*(void (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
}
