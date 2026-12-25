// name: bnet::DeleteObject_14131a390  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked vtable[0](p,0) call, then optional hook DAT_143356370(p) if DAT_143356368 is set.
#include "global_names.h"  // global names
typedef void* (*HookFn)(void*);
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14131a390(void* p) {
    void* r;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem != 0) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((HookFn)f)(p);
        }
    }
    return r;
}
