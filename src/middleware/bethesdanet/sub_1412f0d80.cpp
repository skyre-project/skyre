// name: std::vector<unsigned char>::reserve  // src: GUESS (confidence: high) (BethesdaNet vector<byte> reserve: allocate a new block of a2 bytes through the net allocator hook, copy the old bytes, free the old block through the free hook)
// BethesdaNet vector<byte> reserve: allocate a new block of a2 bytes through the net allocator hook,
// copy the old bytes, free the old block through the free hook, and repoint {begin,end,cap}.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);

extern "C" long long sub_1412f0d80(long long* a1, long long capacity /* src: GUESS (medium) */) {
    long long used = a1[1] - *a1;
    char* dst = (char*)g_bnet_ModDetails_dtor_pItem(capacity);
    try {
        char* src = (char*)*a1;
        long long n = a1[1] - *a1;
        long long i = 0;
        if ((unsigned long long)*a1 > (unsigned long long)a1[1])
            n = 0;
        if (n) {
            do {
                dst[i] = src[i];
                ++i;
            } while (i != n);
        }
        if (*a1 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)*a1);
        *a1 = (long long)dst;
        a1[1] = (long long)dst + used;
        a1[2] = (long long)dst + capacity;
    } catch (...) {
        throw;
    }
    return (long long)dst + capacity;
}
