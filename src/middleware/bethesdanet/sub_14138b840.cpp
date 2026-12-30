// name: bnet::DeleteObject_14138b840  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Calls vtable[0](this,0); if DAT_143356368 set and DAT_143356370 non-null, returns DAT_143356370(this).
#include "global_names.h"  // global names
extern "C" void* DAT_143356370;
extern "C" long long DAT_143356368;

extern "C" void* sub_14138b840(void* self /* src: GUESS (medium) */) {
    void* result = 0;
    if (self) {
        result = (*(void* (**)(void*, int))(*(char**)self))(self, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
