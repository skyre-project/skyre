// name: bnet::DeleteObject_14127ef80  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14127ef80: if obj, call vtbl[0](obj,0); if DAT_143356368 && DAT_143356370, call DAT_143356370(obj).
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14127ef80(void* holder /* src: GUESS (medium) */) {
    if (holder) {
        (*(void (**)(void*, int))(*(char**)holder))(holder, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(holder);
        }
    }
}
