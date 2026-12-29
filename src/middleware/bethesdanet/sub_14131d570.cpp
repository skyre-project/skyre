// name: bnet::DeleteObject_14131d570  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14131d570: if p, call vtbl[0](p,0); then if DAT_143356368 set and DAT_143356370 non-null, return DAT_143356370(p).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14131d570(void* operation /* src: GUESS (low) */) {
    void* result;
    if (operation) {
        result = (*(void* (**)(void*, int))(*(char**)operation))(operation, 0);
        if (g_bnet_ModDetails_dtor_pItem != 0) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(operation);
        }
    }
    return result;
}
