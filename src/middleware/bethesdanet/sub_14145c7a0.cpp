// name: bnet::DeleteObject_14145c7a0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// calls the object's virtual deleting destructor (slot 0, flag 0), then an optional global callback on it
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_14145c7a0(void* p) {
    if (p) {
        (*(void (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*cb)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (cb) {
                cb(p);
            }
        }
    }
}
