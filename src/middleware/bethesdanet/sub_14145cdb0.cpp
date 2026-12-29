// name: bnet::DeleteObject_14145cdb0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* (*DAT_143356370)(void*);

// Null-guarded virtual slot-0 call (obj,0), then optional global-hook dispatch on obj.
extern "C" void* sub_14145cdb0(void* callable /* src: GUESS (low) */) {
    void* result = 0;
    if (callable) {
        result = (*(void* (**)(void*, int))(*(char**)callable))(callable, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* (*fn)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                return fn(callable);
        }
    }
    return result;
}
