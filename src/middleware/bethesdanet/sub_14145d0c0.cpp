// name: bnet::DeleteObject_14145d0c0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14145d0c0(void* read /* src: GUESS (medium) */) {
    void* result;
    if (read) {
        result = (*(void* (**)(void*, int))(*(char**)read))(read, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(read);
        }
    }
    return result;
}
