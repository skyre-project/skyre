// name: bnet::DeleteObject_141431290  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked vtable[0] call on arg, then conditional call through DAT_143356370 if DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141431290(void* p) {
    if (!p)
        return;
    (*(void (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem != 0) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f)
            ((void (*)(void*))f)(p);
    }
}
