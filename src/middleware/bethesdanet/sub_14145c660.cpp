// name: bnet::DeleteObject_14145c660  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14145c660: null-guarded vtable[0](obj,0) call, then optional hook DAT_143356370(obj) when DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14145c660(void*** self /* src: GUESS (high) */) {
    void* result = nullptr;
    if (self) {
        result = (*(void* (**)(void*, int))(*(char**)self + 0))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(self);
        }
    }
    return result;
}
