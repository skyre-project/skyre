// name: bnet::DeleteObject_1412d75c0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d75c0: if p, call vtbl[0](p,0); if DAT_143356368 && DAT_143356370, return DAT_143356370(p).
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void* sub_1412d75c0(void* p) {
    void* result = 0;
    if (p) {
        void** vt = *(void***)p;
        result = ((void* (*)(void*, int))vt[0])(p, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            result = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(p);
        }
    }
    return result;
}
