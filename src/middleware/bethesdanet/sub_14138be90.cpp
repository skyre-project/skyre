// name: bnet::DeleteObject_14138be90  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14138be90: null-guarded virtual slot-0 call on obj, then optional global hook call on obj.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14138be90(void* request /* src: GUESS (low) */) {
    void* result = 0;
    if (request) {
        result = (*(void* (**)(void*, int))(*(char**)request + 0))(request, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            result = f;
            if (f)
                return ((void* (*)(void*))f)(request);
        }
    }
    return result;
}
