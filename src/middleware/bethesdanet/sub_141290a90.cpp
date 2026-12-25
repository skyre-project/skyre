// name: bnet::DeleteObject_141290a90  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// calls virtual deleting dtor on obj, then optional global callback(obj)
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_141290a90(void* obj) {
    if (obj) {
        (*(void* (**)(void*, int))(*(char**)obj))(obj, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (f)
                f(obj);
        }
    }
}
