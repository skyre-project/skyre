// name: bnet::DeleteObject_14145c9f0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14145c9f0: null-checked vtable[0](obj,0) then optional global callback(obj)
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14145c9f0(void* p) {
    if (!p)
        return;
    (*(void* (**)(void*, int))(*(char**)p + 0))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f)
            ((void (*)(void*))f)(p);
    }
}
