// name: bnet::DeleteObject_14145c6a0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14145c6a0: if (obj) { r = obj->vtbl[0](obj,0); if (DAT_143356368 && DAT_143356370) r = DAT_143356370(obj); } return r;
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" char DAT_143356370[];

extern "C" void* sub_14145c6a0(void* self /* src: GUESS (high) */) {
    void* result = 0;
    if (self) {
        result = (*(void* (**)(void*, int))(*(char**)self + 0))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = *(void**)g_bnet_ModDetails_dtor_ptr;
            if ((*(char**)g_bnet_ModDetails_dtor_ptr)) {
                return (*(void* (**)(void*))g_bnet_ModDetails_dtor_ptr)(self);
            }
        }
    }
    return result;
}
