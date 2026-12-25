// name: bnet::DeleteObject_14145c5a0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14145c5a0: if (p) { vt[0](p,0); if (DAT_143356368 && DAT_143356370) return DAT_143356370(p); } return last result
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void* sub_14145c5a0(char* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)p))(p, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            result = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))(*(void**)g_bnet_ModDetails_dtor_ptr))(p);
        }
    }
    return result;
}
