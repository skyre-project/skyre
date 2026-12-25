// name: bnet::DeleteObject_1413a40f0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked: virtual slot 0 (flag 0) on p, then optional global callback p(); no return value.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1413a40f0(void* p) {
    if (!p) return;
    (*(void (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        void (*fn)(void*) = g_bnet_ModDetails_dtor_ptr;
        if (fn) fn(p);
    }
}
