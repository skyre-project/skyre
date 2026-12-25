// name: bnet::DeleteObject_1412d7700  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// calls vtable[0](p,0) on object, then optional global hook(p)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1412d7700(void* p) {
    if (p) {
        (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (f) f(p);
        }
    }
}
