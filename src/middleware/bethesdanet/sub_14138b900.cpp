// name: bnet::DeleteObject_14138b900  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Virtual slot-0 release on p, then optional global hook called with p.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14138b900(void* p) {
    if (p) {
        (*(void (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(p);
        }
    }
}
