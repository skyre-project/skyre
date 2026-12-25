// name: bnet::DeleteObject_141478fa0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// calls virtual slot 0 (destroy) on object with arg 0, then invokes optional global hook with the object
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_141478fa0(void* p) {
    if (p) {
        (*(void (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (f)
                f(p);
        }
    }
}
