// name: bnet::DeleteObject_1412bac60  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// Null-guarded virtual slot-0 dispatch followed by a conditional global callback.
extern "C" void sub_1412bac60(void* p) {
    if (!p)
        return;
    (*(void (**)(void*, int))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f)
            ((void (*)(void*))f)(p);
    }
}
