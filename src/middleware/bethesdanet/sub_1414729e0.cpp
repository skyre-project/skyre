// name: bnet::DeleteObject_1414729e0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1414729e0: if obj, call vtbl[0](obj,0); if DAT_143356368 && DAT_143356370, call DAT_143356370(obj)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1414729e0(void** self /* src: GUESS (high) */) {
    if (self) {
        (*(void (**)(void*, long long))(*(char**)self))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(self);
        }
    }
}
