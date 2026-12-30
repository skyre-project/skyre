// name: std::vector<bnet::HttpHeader>::_Emplace_reallocate  // src: GUESS (confidence: high) (grow-and-move reallocation of a 32-byte-element vector {begin,end,cap})
// sub_1413e2410: cloned from sub_141420ac0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1413e2410: grow-and-move reallocation of a 32-byte-element vector {begin,end,cap}
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413e2410(void** self /* src: GUESS (medium) */, long long capacity /* src: GUESS (medium) */) {
    unsigned long long size = (char*)self[1] - (char*)self[0];
    unsigned long long n = (unsigned long long)capacity << 5;
    try {
        void* newbuf = ((void* (*)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(n);
        unsigned long long* src = (unsigned long long*)self[0];
        unsigned long long* dst = (unsigned long long*)newbuf;
        unsigned long long* end = (unsigned long long*)self[1];
        if (src != end) {
            do {
                dst[0] = src[0];
                dst[1] = src[1];
                dst[2] = src[2];
                dst[3] = src[3];
                src += 4;
                dst += 4;
            } while (src != end);
        }
        void* old = self[0];
        if (old && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(old);
        self[0] = newbuf;
        self[1] = (char*)newbuf + (size & 0xFFFFFFFFFFFFFFE0ULL);
        self[2] = (char*)newbuf + n;
        return self[2];
    } catch (...) {
        throw;
    }
}
