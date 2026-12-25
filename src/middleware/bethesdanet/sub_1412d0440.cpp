// name: bnet::DeleteObject_1412d0440  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded: vcall slot0(obj,0), then if DAT_143356368 && DAT_143356370 call DAT_143356370(obj).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1412d0440(void* p) {
    if (p) {
        (*(void (**)(void*, unsigned int))(*(char**)p + 0))(p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (f)
                f(p);
        }
    }
}
