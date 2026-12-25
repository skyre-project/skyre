// name: bnet::DeleteObject_14145ceb0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14145ceb0: if p, call vtbl[0](p,0); if DAT_143356368 && DAT_143356370, tail-call DAT_143356370(p).
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void* sub_14145ceb0(void* p) {
    if (!p) return 0;
    void* r = (*(void* (**)(void*, unsigned))(*(char**)p + 0))(p, 0);
    if (*(void**)g_bnet_ModDetails_dtor_pItem) {
        r = *(void**)g_bnet_ModDetails_dtor_ptr;
        if (r) return (*(void* (**)(void*))r)(p);
    }
    return r;
}
