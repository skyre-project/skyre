// name: bnet::DeleteObject_1412d6b40  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6b40: if (p) { r = p->vtbl[0](p, 0); if (DAT_368) { r = DAT_370; if (DAT_370) r = DAT_370(p); } return r; }
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

typedef void* (*FnPtr1)(void*);

extern "C" void* sub_1412d6b40(void* p) {
    if (!p) return 0;
    void* r = (*(void* (**)(void*, unsigned))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        r = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr) return ((FnPtr1)g_bnet_ModDetails_dtor_ptr)(p);
    }
    return r;
}
