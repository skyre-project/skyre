// name: bnet::DeleteObject_1412d6a80  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6a80: if obj, call vtbl[0](obj,0); then if DAT_143356368 && DAT_143356370, return DAT_143356370(obj)
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;
extern "C" void* sub_1412d6a80(void* self /* src: GUESS (high) */) {
    void* result;
    if (self) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)self))(self, 0u);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(self);
        }
    }
    return result;
}
