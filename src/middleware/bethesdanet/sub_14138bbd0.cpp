// name: bnet::DeleteObject_14138bbd0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14138bbd0: if p { p->vtbl[0](p, 0); if (DAT_143356368 && DAT_143356370) return DAT_143356370(p); } return result
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_14138bbd0(void* p) {
    long long result = 0;
    if (p) {
        result = (*(long long (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = (long long)g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((long long (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
