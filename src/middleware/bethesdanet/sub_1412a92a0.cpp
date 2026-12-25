// name: bnet::DeleteObject_1412a92a0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412a92a0: if (p) { r = (*p->vt[0])(p, 0); if (DAT_..368 && DAT_..370) r = DAT_..370(p); return r; }
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* (*DAT_143356370)(void*);

extern "C" void* sub_1412a92a0(void* p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, int))(*(char**)p + 0))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* (*fn)(void*) = g_bnet_ModDetails_dtor_ptr;
            result = (void*)fn;
            if (fn)
                return fn(p);
        }
    }
    return result;
}
