// name: bnet::DeleteObject_141431310  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141431310: if p, call vtbl[0](p,0); if DAT_143356368 && DAT_143356370, return DAT_143356370(p)
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" long long sub_141431310(void* p) {
    long long result = 0;
    if (p) {
        result = (*(long long (**)(void*, long long))(*(char**)p))(p, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((long long (*)(void*))f)(p);
        }
    }
    return result;
}
