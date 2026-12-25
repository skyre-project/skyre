// name: bnet::DeleteObject_1412d6dc0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Virtual-dispatch release on a non-null object, then optional global hook call.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1412d6dc0(void* p) {
    if (!p) return;
    (*(void (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem != 0) {
        void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
        if (f) f(p);
    }
}
