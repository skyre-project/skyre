// name: bnet::DeleteObject_1412a9120  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412a9120: if (p) { p->vt[0](p, 0); if (DAT_143356368) { f = DAT_143356370; if (f) return f(p); } } return last result
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_1412a9120(void* callable /* src: GUESS (low) */) {
    __int64 result = 0;
    if (callable) {
        result = (*(__int64 (**)(void*, unsigned))(*(char**)callable))(callable, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            result = (__int64)f;
            if (f)
                return ((__int64 (*)(void*))f)(callable);
        }
    }
    return result;
}
