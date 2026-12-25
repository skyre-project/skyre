// name: bnet::DeleteObject_1414211d0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
// Null-guarded virtual dispatch (vtbl[0](self,0)) followed by optional global hook call.
extern "C" void* sub_1414211d0(void* self) {
    void* result;
    if (self) {
        result = (*(void* (**)(void*, unsigned))(*(char**)self))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    } else {
        result = 0;
    }
    return result;
}
