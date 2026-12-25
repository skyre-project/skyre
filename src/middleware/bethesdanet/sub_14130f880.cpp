// name: bnet::DeleteObject_14130f880  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14130f880: if p, call p->vtbl[0](p,0); if DAT_143356368 set and DAT_143356370 non-null, tail-call it with p.
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" void* sub_14130f880(void* p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, unsigned long long))(*(char**)p))(p, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(p);
        }
    }
    return result;
}
