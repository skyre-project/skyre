// name: bnet::DeleteObject_141309df0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141309df0: if obj, call vtbl[0](obj,0); then if DAT_143356368 && DAT_143356370, tail-call DAT_143356370(obj)
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141309df0(void* callable /* src: GUESS (low) */) {
    void* result = 0;
    if (callable) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)callable))(callable, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fp = g_bnet_ModDetails_dtor_ptr;
            result = fp;
            if (fp)
                return ((void* (*)(void*))fp)(callable);
        }
    }
    return result;
}
