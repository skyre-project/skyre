// name: bnet::DeleteObject_14130b8a0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14130b8a0: if p, call vtbl[0](p,0); if DAT_143356368 && DAT_143356370, tail-call DAT_143356370(p)
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void* sub_14130b8a0(void* callable /* src: GUESS (low) */) {
    void* result;
    if (callable) {
        result = (*(void* (**)(void*, int))(*(char**)callable))(callable, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            result = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(callable);
        }
    }
    return result;
}
