// name: bnet::DeleteObject_14127f040  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Calls obj->vfunc0(obj, 0); if hook gate DAT_143356368 is set and DAT_143356370 is non-null, returns hook(obj).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14127f040(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
    return result;
}
