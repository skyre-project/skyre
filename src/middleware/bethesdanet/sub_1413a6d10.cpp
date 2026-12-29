// name: bnet::DeleteObject_1413a6d10  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Calls vtable slot 0 on a1 (arg 0), then if DAT_143356368 is set and DAT_143356370 is non-null, tail-calls DAT_143356370(a1).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413a6d10(void* callable /* src: GUESS (low) */) {
    void* result = 0;
    if (callable) {
        result = (*(void* (**)(void*, int))(*(char**)callable + 0))(callable, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(callable);
        }
    }
    return result;
}
