// name: bnet::DeleteObject_1413a6c90  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413a6c90: if p, call vtbl[0](p,0); if hook enabled and set, return hook(p), else return vtbl result
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

typedef void* (*HookFn)(void*);

extern "C" void* sub_1413a6c90(void* p) {
    void* r = 0;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            HookFn f = (HookFn)g_bnet_ModDetails_dtor_ptr;
            if (f)
                return f(p);
        }
    }
    return r;
}
