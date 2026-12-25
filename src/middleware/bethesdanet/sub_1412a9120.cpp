// name: bnet::DeleteObject_1412a9120  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412a9120: if (p) { p->vt[0](p, 0); if (DAT_143356368) { f = DAT_143356370; if (f) return f(p); } } return last result
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_1412a9120(void* a1) {
    __int64 result = 0;
    if (a1) {
        result = (*(__int64 (**)(void*, unsigned))(*(char**)a1))(a1, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            result = (__int64)f;
            if (f)
                return ((__int64 (*)(void*))f)(a1);
        }
    }
    return result;
}
