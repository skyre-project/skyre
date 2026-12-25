// name: bnet::DeleteObject_1413a6a50  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413a6a50: null-checked virtual slot-0 call, then optional global hook call on the same object.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413a6a50(void* p) {
    if (!p) return;
    (*(void (**)(void*, int))(*(char**)p + 0))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f) ((void (*)(void*))f)(p);
    }
}
