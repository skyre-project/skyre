// name: bnet::DeleteObject_1412d6cc0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void sub_1412d6cc0(void* p) {
    if (!p) return;
    (*(void* (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem != 0) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f) ((void (*)(void*))f)(p);
    }
}
