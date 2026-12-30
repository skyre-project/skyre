// name: std::map::~map_1412f9b60  // src: GUESS (confidence: medium) (call std::_Tree::clear(this); if guard DAT_143356368 set and hook DAT_143356370 non-null, return hook(*this), else return the first call's result)
// sub_1412f9b60: call sub_1412ff980(this); if guard DAT_143356368 set and hook DAT_143356370 non-null, return hook(*this), else return the first call's result.
#include "global_names.h"  // global names
extern "C" void* std_Tree_clear_ff980(void* p);  // 1412ff980
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412f9b60(void** self /* src: GUESS (medium) */) {
    void* result;
    try {
        result = std_Tree_clear_ff980(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(*self);
        }
        return result;
    } catch (...) {
        throw;
    }
}
