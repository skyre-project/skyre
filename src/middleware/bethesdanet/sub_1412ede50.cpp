// name: bnet::DeleteObject_1412ede50  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412ede50: null-checked vtbl[0](this,0) then optional hook DAT_143356370(this) gated by DAT_143356368.
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1412ede50(void* p) {
    if (!p) return;
    (*(void (**)(void*, int))(*(char**)p))(p, 0);
    if (*(void**)g_bnet_ModDetails_dtor_pItem != 0) {
        void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
        if (f)
            f(p);
    }
}
