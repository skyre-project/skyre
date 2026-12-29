// name: bnet::DeleteObject_1412d6f00  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6f00: if obj, call vtbl[0](obj,0); then if DAT_143356368 && DAT_143356370, tail-call hook(obj).
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];
extern "C" void* DAT_143356368_v;
extern "C" void* sub_1412d6f00(void* request /* src: GUESS (low) */) {
    void* result;
    if (request) {
        result = (*(void* (**)(void*, unsigned))(*(char**)request))(request, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            result = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(request);
        }
    }
    return result;
}
