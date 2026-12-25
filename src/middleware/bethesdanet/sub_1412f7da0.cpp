// name: bnet::DeleteObject_1412f7da0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded vtable[0](this,0) call, then optional global hook dispatch on this.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412f7da0(void* p) {
    if (!p) return 0;
    void* r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        r = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr) return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
    }
    return r;
}
