// name: bnet::DeleteObject_1412d73c0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d73c0: if p, call p->vtbl[0](p,0); if DAT_143356368 && DAT_143356370, return DAT_143356370(p).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d73c0(void* request /* src: GUESS (low) */) {
    typedef void* (*FnA)(void*, int);
    typedef void* (*FnB)(void*);
    void* result = 0;
    if (request) {
        result = (**(FnA**)request)(request, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((FnB)g_bnet_ModDetails_dtor_ptr)(request);
        }
    }
    return result;
}
