// name: bnet::DeleteObject_14130b6a0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14130b6a0: null-guarded vtbl[0](obj,0) dispatch, then optional global hook call on obj
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14130b6a0(void* p) {
    if (p) {
        void* r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn) return ((void* (*)(void*))fn)(p);
        }
        return r;
    }
    return 0;
}
