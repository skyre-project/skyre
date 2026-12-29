// name: std::vector<0x20>::_Emplace_reallocate_141420ac0  // src: GUESS (confidence: high) (grow-and-move reallocation of a 32-byte-element vector {begin,end,cap})
// sub_141420ac0: grow-and-move reallocation of a 32-byte-element vector {begin,end,cap}
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141420ac0(void** vec /* src: GUESS (low) */, long long newCount /* src: GUESS (low) */) {
    unsigned long long size = (char*)vec[1] - (char*)vec[0];
    unsigned long long n = (unsigned long long)newCount << 5;
    try {
        void* newbuf = ((void* (*)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(n);
        unsigned long long* src = (unsigned long long*)vec[0];
        unsigned long long* dst = (unsigned long long*)newbuf;
        unsigned long long* end = (unsigned long long*)vec[1];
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
        void* old = vec[0];
        if (old && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(old);
        vec[0] = newbuf;
        vec[1] = (char*)newbuf + (size & 0xFFFFFFFFFFFFFFE0ULL);
        vec[2] = (char*)newbuf + n;
        return vec[2];
    } catch (...) {
        throw;
    }
}
