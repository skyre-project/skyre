// name: bnet::DeleteObject_141332170  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Null-guarded virtual call on arg (vtable slot 0, arg 0), then optional global callback on arg.
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void sub_141332170(void* a1) {
    if (a1) {
        (*(void (**)(void*, int))(*(char**)a1))(a1, 0);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            void* f = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(a1);
        }
    }
}
