// name: bnet::DeleteObject_1412d7b80  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d7b80: if p, call vtbl[0](p,0); if DAT_143356368 and DAT_143356370 set, return DAT_143356370(p)
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_1412d7b80(void* p) {
    long long r = 0;
    if (p) {
        r = (*(long long (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((long long (*)(void*))f)(p);
        }
    }
    return r;
}
