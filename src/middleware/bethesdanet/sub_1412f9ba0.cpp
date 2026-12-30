// name: std::map::~map_1412f9ba0  // src: GUESS (confidence: medium) (call std::_Tree::erase(a1, &v3, **a1); then if DAT_143356368 && DAT_143356370, return DAT_143356370(*a1). Retail takes ONE argument; v3 is its rcx home slot)
// sub_1412f9ba0: call sub_1412ffa30(a1, &v3, **a1); then if DAT_143356368 && DAT_143356370, return DAT_143356370(*a1).
#include "global_names.h"  // global names
extern "C" void* std_Tree_erase_ffa30(void* a, void* b, void* c, void* d);  // 1412ffa30
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// Retail takes ONE argument; eraseOut is its rcx home slot ([rsp+40h]). As an invented 5th parameter it sat in the
// caller's stack-argument area.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412f9ba0(void** self /* src: GUESS (medium) */) {
    char eraseOut;
    void* result;
    try {
        void* obj = self[0];
        void* vt = *(void**)obj;
        result = std_Tree_erase_ffa30(self, &eraseOut, vt, obj);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self[0]);
        }
    } catch (...) {
        throw;
    }
    return result;
}
