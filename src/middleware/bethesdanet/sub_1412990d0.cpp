// name: bnet::DeleteObject_1412990d0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412990d0: if p, call vtbl[0](p,0); if DAT_143356368 && DAT_143356370, tail-return DAT_143356370(p)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void* sub_1412990d0(char* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            result = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(p);
        }
    }
    return result;
}
