// name: bnet::DeleteObject_14130f740  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void* sub_14130f740(void* p) {
    void* r = 0;
    if (p) {
        r = (*(void* (**)(void*, unsigned int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return (*(void* (**)(void*)) & r)(p);
        }
    }
    return r;
}
