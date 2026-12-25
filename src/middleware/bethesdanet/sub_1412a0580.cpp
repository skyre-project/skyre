// name: bnet::DeleteObject_1412a0580  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded: vtbl[0](p, 0), then if DAT_143356368 is set and DAT_143356370 is non-null, call it with p.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1412a0580(void* p) {
    if (!p)
        return;
    (*(void (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f)
            ((void (*)(void*))f)(p);
    }
}
