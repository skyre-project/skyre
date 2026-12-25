// name: bnet::DeleteObject_141299110  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" void sub_141299110(void* a1) {
    if (a1) {
        (*(void (**)(void*, int))(*(char**)a1))(a1, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(a1);
        }
    }
}
