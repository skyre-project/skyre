// name: bnet::DeleteObject_141331ff0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Destroy object via vtable dtor (non-deleting) then free through global free hook if installed.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_141331ff0(void* p) {
    if (p) {
        (*(void (**)(void*, unsigned int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (f)
                f(p);
        }
    }
}
