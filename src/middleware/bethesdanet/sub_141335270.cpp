// name: std::vector::vector_Copy_141335270  // src: GUESS (confidence: high) (allocates room for the 8-byte elements of another vector and copies them)
// Vector copy-construct from [begin,end) pair: allocate 8*n bytes and copy 8-byte elements.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void std_vector_Xlen_3c710(long long* self);  // 14133c710

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long* sub_141335270(long long* dest /* src: GUESS (high) */, long long* source /* src: GUESS (high) */) {
    unsigned long long i = 0;
    dest[0] = 0;
    dest[1] = 0;
    dest[2] = 0;
    long long n = (source[1] - source[0]) >> 3;
    if (n) {
        if ((unsigned long long)n > 0x1FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_3c710(dest);
        long long bytes = 8 * n;
        long long* p = (long long*)g_bnet_ModDetails_dtor_pItem(bytes);
        dest[0] = (long long)p;
        dest[1] = (long long)p;
        long long* cursor = (long long*)dest[0];
        dest[2] = bytes + dest[0];
        unsigned long long cnt = (unsigned long long)(source[1] - source[0] + 7) >> 3;
        if (source[0] > source[1])
            cnt = 0;
        if (cnt) {
            long long d = source[0] - (long long)cursor;
            do {
                *cursor = *(long long*)((char*)cursor + d);
                ++cursor;
                ++i;
            } while (i != cnt);
        }
        dest[1] = (long long)cursor;
    }
    return dest;
}
