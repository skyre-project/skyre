// name: bnet::DeleteObject_1414311d0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1414311d0(void* callable /* src: GUESS (low) */) {
    void* result = 0;
    if (callable) {
        result = (*(void* (**)(void*, int))(*(char**)callable))(callable, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((void* (*)(void*))f)(callable);
        }
    }
    return result;
}
