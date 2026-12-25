// name: bnet::DeleteObject_1412a8fa0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412a8fa0: if (p) { p->vtbl[0](p,0); if (DAT_143356368 && DAT_143356370) DAT_143356370(p); }
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" void sub_1412a8fa0(void* p) {
    if (p) {
        (*(void* (**)(void*, unsigned))(*(char**)p))(p, 0);
        if (*(long long*)g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
    }
}
