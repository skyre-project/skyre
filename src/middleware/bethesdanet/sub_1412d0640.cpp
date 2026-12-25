// name: bnet::DeleteObject_1412d0640  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded vtable[0](p,0) then optional DAT_143356370(p) if DAT_143356368 set.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d0640(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(p);
        }
    }
    return result;
}
