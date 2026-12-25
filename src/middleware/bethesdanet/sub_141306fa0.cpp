// name: std::_Tree::_Buynode<0x38>  // src: GUESS (confidence: medium) (allocate 0x38 bytes via global allocator pointer, fill 3 qwords with *a1, return block)
// sub_141306fa0: allocate 0x38 bytes via global allocator pointer, fill 3 qwords with *a1, return block.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" unsigned long long* sub_141306fa0(unsigned long long* a1) {
    try {
        unsigned long long* result = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x38);
        result[0] = *a1;
        result[1] = *a1;
        result[2] = *a1;
        return result;
    } catch (...) {
        throw;
    }
}
