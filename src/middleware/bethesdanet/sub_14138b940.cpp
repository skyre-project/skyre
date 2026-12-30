// name: bnet::DeleteObject_14138b940  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded virtual slot-0 call, then optional hook dispatch through DAT_143356370.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14138b940(void* self /* src: GUESS (medium) */) {
    typedef void* (*VFn)(void*, int);
    typedef void* (*HookFn)(void*);
    if (!self)
        return 0;
    void* result = (*(VFn*)(*(char**)self))(self, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        result = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((HookFn)g_bnet_ModDetails_dtor_ptr)(self);
    }
    return result;
}
