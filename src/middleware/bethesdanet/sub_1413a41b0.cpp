// name: bnet::DeleteObject_1413a41b0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void* sub_1413a41b0(void* p) {
    void* r = 0;
    if (p) {
        r = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return (*(void* (**)(void*)) & g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return r;
}
