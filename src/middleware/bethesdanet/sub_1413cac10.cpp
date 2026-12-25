// name: bnet::DeleteObject_1413cac10  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413cac10: null-guarded vtable[0](obj,0) then optional global hook call (DAT_143356370).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413cac10(char* p) {
    if (!p) return 0;
    void* result = (*(void* (**)(void*, unsigned int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        result = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
    }
    return result;
}
