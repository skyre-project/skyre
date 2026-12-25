// name: bnet::DeleteObject_14138b8c0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;
extern "C" void* sub_14138b8c0(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
