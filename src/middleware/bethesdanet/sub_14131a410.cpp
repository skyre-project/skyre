// name: bnet::DeleteObject_14131a410  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* (*DAT_143356370)(void*);

extern "C" void* sub_14131a410(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, unsigned long long))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                return g_bnet_ModDetails_dtor_ptr(p);
        }
    }
    return result;
}
