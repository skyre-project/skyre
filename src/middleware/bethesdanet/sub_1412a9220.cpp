// name: bnet::DeleteObject_1412a9220  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412a9220: null-checked vcall slot0(p,0); if DAT_368 && DAT_370 then return DAT_370(p), else return vcall result
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long DAT_143356368;
extern "C" void* (*DAT_143356370)(void*);

extern "C" void* sub_1412a9220(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = (void*)g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return g_bnet_ModDetails_dtor_ptr(p);
        }
    }
    return result;
}
