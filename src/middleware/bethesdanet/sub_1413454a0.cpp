// name: std::vector<unsigned int>::vector_Copy  // src: GUESS (confidence: high) (std::vector<uint32_t> copy-construct from source vector (ctor from const vector&))
// sub_1413454a0: std::vector<uint32_t> copy-construct from source vector (ctor from const vector&)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void std_vector_Xlen_48e80(void* a1);  // 141348e80

extern "C" long long* sub_1413454a0(long long* dest /* src: GUESS (medium) */, unsigned long long* source /* src: GUESS (medium) */) {
    long long i = 0;
    dest[0] = 0;
    dest[1] = 0;
    dest[2] = 0;
    long long n = (long long)(source[1] - source[0]) >> 2;
    if (n) {
        if ((unsigned long long)n > 0x3FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_48e80(dest);
        unsigned long long bytes = 4 * (unsigned long long)n;
        char* p = (char*)g_bnet_ModDetails_dtor_pItem(bytes);
        dest[0] = (long long)p;
        dest[1] = (long long)p;
        unsigned int* d = (unsigned int*)dest[0];
        dest[2] = (long long)d + (long long)bytes;
        unsigned long long m = (source[1] - source[0] + 3) >> 2;
        if (source[0] > source[1])
            m = 0;
        if (m) {
            long long off = (long long)source[0] - (long long)d;
            do {
                *d = *(unsigned int*)((char*)d + off);
                ++d;
                ++i;
            } while ((unsigned long long)i != m);
        }
        dest[1] = (long long)d;
    }
    return dest;
}
