// name: bnet::DeleteObject_14147de20  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked: vtbl[0](p, 0); then if DAT_143356368 && DAT_143356370, DAT_143356370(p).
#include <windows.h>
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void sub_14147de20(void* p) {
    if (p) {
        (*(void (**)(void*, long long))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(p);
        }
    }
}
