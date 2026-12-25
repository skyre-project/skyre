// name: bnet::DeleteObject_1413b7010  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked vtable[0](this,0) dispatch, then optional hook call via globals.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413b7010(void* p) {
    if (!p)
        return 0;
    void* r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        r = f;
        if (f)
            return ((void* (*)(void*))f)(p);
    }
    return r;
}
