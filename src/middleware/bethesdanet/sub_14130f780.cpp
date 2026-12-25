// name: bnet::DeleteObject_14130f780  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14130f780(void* p) {
    void* result = 0;
    if (p) {
        result = (*(void* (**)(void*, unsigned long long))(*(char**)p + 0))(p, 0ULL);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((void* (*)(void*))f)(p);
        }
    }
    return result;
}
