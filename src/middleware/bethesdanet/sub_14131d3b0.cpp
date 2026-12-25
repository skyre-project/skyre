// name: bnet::DeleteObject_14131d3b0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded vtable slot-0 call on arg, then conditional callback via DAT_143356370 when DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_14131d3b0(void* p) {
    if (!p)
        return;
    (*(void (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
        if (f)
            f(p);
    }
}
