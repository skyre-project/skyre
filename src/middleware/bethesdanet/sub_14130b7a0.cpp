// name: bnet::DeleteObject_14130b7a0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded virtual slot-0 call on obj(0), then optional global hook callback(obj).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14130b7a0(void* p) {
    if (p) {
        (*(void (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(p);
        }
    }
}
