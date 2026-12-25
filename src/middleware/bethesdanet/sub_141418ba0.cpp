// name: bnet::DeleteObject_141418ba0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141418ba0: if p, call vtable slot 0 (p,0); then if DAT_143356368 and DAT_143356370 are set, call DAT_143356370(p).
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141418ba0(void* p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr) {
                result = ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
                return result;
            }
        }
    }
    return result;
}
