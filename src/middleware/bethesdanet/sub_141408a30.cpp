// name: bnet::DeleteObject_141408a30  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
// sub_141408a30: null-guarded virtual call slot 0, then optional hook call via DAT_143356370.
extern "C" void* sub_141408a30(void* obj) {
    void* result;
    if (obj) {
        result = (*(void* (**)(void*, unsigned))(*(char**)obj))(obj, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                result = ((void* (*)(void*))f)(obj);
        }
    }
    return result;
}
