// name: bnet::DeleteObject_1412d6440  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6440: null-checked vcall slot 0 (this,0); then optional call through DAT_143356370 if DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" long long sub_1412d6440(void* p) {
    if (p) {
        long long r = (*(long long (**)(void*, unsigned int))(*(char**)p))(p, 0u);
        if (*(long long*)g_bnet_ModDetails_dtor_pItem) {
            void* f = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((long long (*)(void*))f)(p);
        }
        return r;
    }
    return 0;
}
