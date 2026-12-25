// name: bnet::DeleteObject_1414233d0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1414233d0: if p, call vtbl[0](p,0); then if DAT_143356368 && DAT_143356370, call DAT_143356370(p).
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1414233d0(void* p) {
    if (p) {
        (*(void (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*f)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
            if (f)
                f(p);
        }
    }
}
