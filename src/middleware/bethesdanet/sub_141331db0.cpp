// name: bnet::DeleteObject_141331db0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// Virtual-call slot 0 on *p, then tail-dispatch to DAT_143356370(p) when DAT_143356368 is set.
extern "C" void* sub_141331db0(void* p) {
    void* r = 0;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) return ((void* (*)(void*))f)(p);
        }
    }
    return r;
}
