// name: bnet::DeleteObject_14145d080  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14145d080: if (p) { vcall[0](p,0); if (DAT_368 && DAT_370) return DAT_370(p); } return last vcall result
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14145d080(void* p) {
    void* r = nullptr;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return ((void* (*)(void*))r)(p);
        }
    }
    return r;
}
