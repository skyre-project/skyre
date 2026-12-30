// name: std::vector<unsigned int>::_Buy  // src: GUESS (confidence: high) (init a 4-byte-element buffer triple {begin,end,cap}; alloc count*4 via IAT; returns 1 if allocated)
// sub_14142ae10: init a 4-byte-element buffer triple {begin,end,cap}; alloc count*4 via IAT; returns 1 if allocated
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void std_vector_Xlen_18c60();  // 141318c60
extern "C" void* DAT_143356368;

extern "C" char sub_14142ae10(long long* items /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    char result = 0;
    items[0] = 0;
    items[1] = 0;
    items[2] = 0;
    if (count) {
        if (count > 0x3FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_18c60();
        unsigned long long bytes = count * 4;
        void* p = ((void* (*)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(bytes);
        items[0] = (long long)p;
        items[1] = (long long)p;
        items[2] = (long long)bytes + items[0];
        return 1;
    }
    return result;
}
