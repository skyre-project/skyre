// name: bnet::DeleteObject_14131d5f0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14131d5f0: if obj, call vfunc0(obj,0); if flag set and hook non-null, return hook(obj)
#include "global_names.h"  // global names
typedef void* (*sub_14131d5f0_fn)(void*);
extern "C" void* DAT_143356368;
extern "C" sub_14131d5f0_fn DAT_143356370;
extern "C" void* sub_14131d5f0(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            sub_14131d5f0_fn h = g_bnet_ModDetails_dtor_ptr;
            if (h)
                return h(p);
        }
    }
    return result;
}
