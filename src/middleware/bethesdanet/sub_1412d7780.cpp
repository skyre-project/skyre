// name: bnet::DeleteObject_1412d7780  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d7780: if p, call vtbl[0](p,0); then if DAT_143356368 set and DAT_143356370 non-null, tail-call it with p.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

typedef void* (*VtblFn0)(void*, unsigned int);
typedef void* (*FnP)(void*);

extern "C" void* sub_1412d7780(void* p) {
    void* result = 0;
    if (p) {
        result = (*(VtblFn0*)(*(char**)p))(p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((FnP)result)(p);
        }
    }
    return result;
}
