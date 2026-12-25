// name: bnet::DeleteObject_14127f240  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14127f240: cloned from sub_141258570 (same instruction shape; address references re-pointed by shapeclone.py)
// Null-checked: vcall slot0(p,0); if (DAT_368 && DAT_370) DAT_370(p).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_14127f240(void* p) {
    if (p) {
        (*(void (**)(void*, unsigned))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (f)
                f(p);
        }
    }
}
