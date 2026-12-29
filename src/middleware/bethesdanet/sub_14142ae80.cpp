// name: std::vector<void*>::_Buy  // src: GUESS (confidence: high) (Zero-initialise a 3-pointer vector header and allocate count*8 bytes (bounds-checked); returns true on allocation)
// Zero-initialise a 3-pointer vector header and allocate count*8 bytes (bounds-checked); returns true on allocation.
#include "global_names.h"  // global names
extern "C" void std_vector_Xlen_2b830(void* p);  // 14142b830
extern "C" void* (*DAT_143356368)(unsigned long long);

extern "C" char sub_14142ae80(long long* a1, unsigned long long capacity /* src: GUESS (low) */) {
    char result = 0;
    a1[0] = 0;
    a1[1] = 0;
    a1[2] = 0;
    if (capacity) {
        if (capacity > 0x1FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_2b830(a1);
        unsigned long long bytes = 8 * capacity;
        long long p = (long long)g_bnet_ModDetails_dtor_pItem(bytes);
        a1[0] = p;
        a1[1] = p;
        a1[2] = (long long)bytes + a1[0];
        return 1;
    }
    return result;
}
