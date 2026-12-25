// name: bnet::DeleteObject_14138bad0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-checked virtual dtor call on p, then optional global callback on p.
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void sub_14138bad0(void* p) {
    if (p) {
        (*(void* (**)(void*, unsigned int))(*(char**)p + 0))(p, 0u);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            void* f = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(p);
        }
    }
}
