// name: bnet::DeleteObject_14145d100  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked virtual call (vtbl[0], flag 0), then optional global callback on p.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_14145d100(void* p) {
    if (!p)
        return;
    (*(void (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        void (*fn)(void*) = g_bnet_ModDetails_dtor_ptr;
        if (fn)
            fn(p);
    }
}
