// name: bnet::DeleteObject_1413b4e80  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413b4e80: if obj, call vslot0(obj,0); if DAT_368 and DAT_370 set, tail-call DAT_370(obj)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413b4e80(void* callable /* src: GUESS (low) */) {
    void* result = 0;
    if (callable) {
        result = (*(void* (**)(void*, int))(*(char**)callable))(callable, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(callable);
        }
    }
    return result;
}
