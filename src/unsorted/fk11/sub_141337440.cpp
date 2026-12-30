// name: std::vector<unsigned long long>::operator=_141337440  // src: GUESS (confidence: high) (copies 8-byte elements, with a new block when the capacity is too small; bnet::FixedVector copies its heap part with it)
// sub_141337440: std::vector<void*> copy assignment operator
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" char std_vector_8_Buy(void* dest, unsigned long long count);  // 14133b970
extern "C" __declspec(noreturn) void std_vector_Xlen_85a20();
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Vec8 {
    uint64_t* first;
    uint64_t* last;
    uint64_t* end;
};
}

extern "C" Vec8* sub_141337440(Vec8* self, const Vec8* right) {
    if (self != right) {
        uint64_t* rlast = right->last;
        uint64_t* rfirst = right->first;
        uint64_t* sfirst = self->first;
        ptrdiff_t rbytes = (char*)rlast - (char*)rfirst;
        size_t newsize = rbytes >> 3;
        size_t oldsize = self->last - sfirst;
        size_t oldcap = self->end - sfirst;

        if (newsize > oldcap) {
            if (newsize > 0x1FFFFFFFFFFFFFFFULL) {
                std_vector_Xlen_85a20();
            }
            size_t half = oldcap >> 1;
            size_t newcap;
            if (oldcap > 0x1FFFFFFFFFFFFFFFULL - half) {
                newcap = newsize;
            } else {
                newcap = oldcap + half;
                if (newcap < newsize) {
                    newcap = newsize;
                }
            }
            if (sfirst && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(sfirst);
            }
            std_vector_8_Buy(self, newcap);
            uint64_t* dst = self->first;
            for (; rfirst != rlast; ++dst, ++rfirst) {
                *dst = *rfirst;
            }
            self->last = dst;
        } else if (newsize > oldsize) {
            memmove(sfirst, rfirst, oldsize * sizeof(uint64_t));
            uint64_t* dst = self->last;
            uint64_t* src = rfirst + oldsize;
            for (; src != rlast; ++dst, ++src) {
                *dst = *src;
            }
            self->last = dst;
        } else {
            uint64_t* newlast = sfirst + newsize;
            memmove(sfirst, rfirst, rbytes);
            self->last = newlast;
        }
    }
    return self;
}
