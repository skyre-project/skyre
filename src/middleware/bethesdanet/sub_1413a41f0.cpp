// name: bnet::DeleteObject_1413a41f0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413a41f0: if obj, call vtbl[0](obj,0); if DAT_368 set and DAT_370 non-null, tail-call DAT_370(obj).
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void* sub_1413a41f0(void* request /* src: GUESS (medium) */) {
    void* result = nullptr;
    if (request) {
        result = (*(void* (**)(void*, int))(*(char**)request))(request, 0);
        if (*(long long*)g_bnet_ModDetails_dtor_pItem) {
            result = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (result)
                return (*(void* (**)(void*))g_bnet_ModDetails_dtor_ptr)(request);
        }
    }
    return result;
}
