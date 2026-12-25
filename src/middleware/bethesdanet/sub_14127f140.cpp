// name: bnet::DeleteObject_14127f140  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14127f140: if obj, call vtbl[0](obj,0); if DAT_..368 set and DAT_..370 non-null, return DAT_..370(obj).
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14127f140(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, unsigned long long))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            result = f;
            if (f)
                return ((void* (*)(void*))f)(p);
        }
    }
    return result;
}
