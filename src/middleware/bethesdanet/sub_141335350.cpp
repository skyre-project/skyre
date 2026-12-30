// name: std::vector::vector_Copy_141335350  // src: GUESS (confidence: high) (allocates room for the 8-byte elements of another vector and copies them)
// sub_141335350: cloned from sub_14126cb90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141335350: copy-construct an 8-byte-element vector (zero triple, allocate, memcpy-style loop)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void std_vector_Xlen_85a40(void*);  // 141285a40

extern "C" long long* sub_141335350(long long* dest /* src: GUESS (high) */, long long* source /* src: GUESS (high) */) {
    unsigned long long i = 0;
    dest[0] = 0;
    dest[1] = 0;
    dest[2] = 0;
    long long n = (source[1] - source[0]) >> 3;
    if (n) {
        if ((unsigned long long)n > 0x1FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_85a40(dest);
        unsigned long long bytes = (unsigned long long)n * 8;
        unsigned long long* p = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(bytes);
        dest[0] = (long long)p;
        dest[1] = (long long)p;
        unsigned long long* q = (unsigned long long*)dest[0];
        dest[2] = (long long)q + (long long)bytes;
        unsigned long long cnt = (unsigned long long)(source[1] - source[0] + 7) >> 3;
        if (source[0] > source[1])
            cnt = 0;
        if (cnt) {
            long long d = source[0] - (long long)q;
            do {
                *q = *(unsigned long long*)((char*)q + d);
                ++q;
                ++i;
            } while (i != cnt);
        }
        dest[1] = (long long)q;
    }
    return dest;
}
