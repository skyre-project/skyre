// name: std::vector::vector_Copy_141335270  // src: GUESS (confidence: high) (allocates room for the 8-byte elements of another vector and copies them)
// Vector copy-construct from [begin,end) pair: allocate 8*n bytes and copy 8-byte elements.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void std_vector_Xlen_3c710(long long* self);  // 14133c710

extern "C" long long* sub_141335270(long long* a1, long long* a2) {
    unsigned long long i = 0;
    a1[0] = 0;
    a1[1] = 0;
    a1[2] = 0;
    long long n = (a2[1] - a2[0]) >> 3;
    if (n) {
        if ((unsigned long long)n > 0x1FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_3c710(a1);
        long long bytes = 8 * n;
        long long* p = (long long*)g_bnet_ModDetails_dtor_pItem(bytes);
        a1[0] = (long long)p;
        a1[1] = (long long)p;
        long long* v8 = (long long*)a1[0];
        a1[2] = bytes + a1[0];
        unsigned long long cnt = (unsigned long long)(a2[1] - a2[0] + 7) >> 3;
        if (a2[0] > a2[1])
            cnt = 0;
        if (cnt) {
            long long d = a2[0] - (long long)v8;
            do {
                *v8 = *(long long*)((char*)v8 + d);
                ++v8;
                ++i;
            } while (i != cnt);
        }
        a1[1] = (long long)v8;
    }
    return a1;
}
