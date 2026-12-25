// name: bnet::DeleteObject_1412d6280  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412d6280: if p: result = slot0(p,0); if DAT_143356368 { result = DAT_143356370; if (result) return result(p); } return result.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412d6280(void* p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, unsigned long long))(*(char**)p))(p, 0);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(p);
        }
    }
    return result;
}
