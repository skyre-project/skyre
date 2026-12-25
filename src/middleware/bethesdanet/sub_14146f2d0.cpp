// name: std::vector<unsigned short>::vector_Copy  // src: GUESS (confidence: high) (copy-constructs a vector of 16-bit elements using global allocator hook DAT_143356368)
// sub_14146f2d0: copy-constructs a vector of 16-bit elements using global allocator hook DAT_143356368.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void std_vector_Xlen_9b8b0(void);  // 14139b8b0
extern "C" void* (*DAT_143356368)(size_t);

extern "C" unsigned long long* sub_14146f2d0(unsigned long long* a1, const unsigned long long* a2) {
    size_t i = 0;
    a1[0] = 0;
    a1[1] = 0;
    a1[2] = 0;

    ptrdiff_t count = (ptrdiff_t)(a2[1] - a2[0]) >> 1;
    if (count != 0) {
        if ((size_t)count > 0x7FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_9b8b0();

        size_t bytes = (size_t)count * 2;
        uint16_t* mem = (uint16_t*)g_bnet_ModDetails_dtor_pItem(bytes);
        a1[0] = (unsigned long long)mem;
        a1[1] = (unsigned long long)mem;
        uint16_t* dst = (uint16_t*)a1[0];
        a1[2] = (unsigned long long)dst + bytes;

        unsigned long long src_begin = a2[0];
        unsigned long long src_end = a2[1];
        size_t copy_count = (src_end - src_begin + 1) >> 1;
        if (src_begin > src_end)
            copy_count = 0;

        if (copy_count != 0) {
            ptrdiff_t offset = src_begin - (unsigned long long)dst;
            do {
                *dst = *(const uint16_t*)((const char*)dst + offset);
                ++dst;
                ++i;
            } while (i != copy_count);
        }
        a1[1] = (unsigned long long)dst;
    }
    return a1;
}
