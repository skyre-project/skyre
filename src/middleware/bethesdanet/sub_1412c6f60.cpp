// name: bnet::DeleteObject_1412c6f60  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded vtable[0](obj,0) then conditional call of DAT_143356370(obj) when DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412c6f60(void* p) {
    void* r;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            r = f;
            if (f)
                return ((void* (*)(void*))f)(p);
        }
    }
    return r;
}
