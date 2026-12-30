// name: bnet::DeleteObject_1412bae60  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412bae60: if obj, r=vfunc0(obj,0); if DAT_143356368 && DAT_143356370 then r=DAT_143356370(obj); return r.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412bae60(void* block /* src: GUESS (medium) */) {
    void* result;
    if (block) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)block + 0))(block, 0);
        if (g_bnet_ModDetails_dtor_pItem != 0) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                result = ((void* (*)(void*))fn)(block);
        }
    } else {
        result = 0;
    }
    return result;
}
