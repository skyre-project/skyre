// name: bnet::DeleteObject_14131d7f0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14131d7f0: if obj, call vtbl[0](obj,0); then if DAT_143356368 && DAT_143356370, call it with obj.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14131d7f0(void* task /* src: GUESS (low) */) {
    if (task) {
        (*(void (**)(void*, int))(*(char**)task + 0))(task, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(task);
        }
    }
}
