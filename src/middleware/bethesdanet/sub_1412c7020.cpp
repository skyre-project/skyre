// name: bnet::DeleteObject_1412c7020  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412c7020: if obj, call obj->vtbl[0](obj,0); then if DAT_143356368 && DAT_143356370, call DAT_143356370(obj).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1412c7020(void* callable /* src: GUESS (low) */) {
    if (callable) {
        (*(void (**)(void*, int))(*(char**)callable))(callable, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(callable);
        }
    }
}
