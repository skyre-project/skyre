// name: bnet::DeleteObject_1412d6580  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded vtable[0](obj,0) call, then tail-calls global hook DAT_143356370(obj) if its enable flag is set.
#include "global_names.h"  // global names
typedef void* (*HookFn)(void*);
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d6580(void* p) {
    if (p) {
        void* r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            HookFn f = (HookFn)g_bnet_ModDetails_dtor_ptr;
            if (f)
                return f(p);
        }
        return r;
    }
    return 0;
}
