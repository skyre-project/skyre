// name: bnet::DeleteObject_14138bc50  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14138bc50: if (p) { p->vt[0](p,0); if (DAT_143356368 && DAT_143356370) return DAT_143356370(p); } return rax;
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14138bc50(void* p) {
    void* result;
    if (p) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)p))(p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                return (*(void* (**)(void*)) & fn)(p);
        }
    }
    return result;
}
