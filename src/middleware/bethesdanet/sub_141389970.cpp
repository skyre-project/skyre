// name: bnet::DeleteObject_141389970  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void* sub_141389970(void* p) {
    void* r;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p + 0))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            r = f;
            if (f)
                return ((void* (*)(void*))f)(p);
        }
    }
    return r;
}
