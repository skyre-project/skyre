// name: std::vector<int>::operator=  // src: GUESS (confidence: high) (copies 4-byte elements, with a new block when the capacity is too small)
// sub_141428a30: std::vector<int>-style copy assignment operator with custom allocator hook
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char std_vector_unsigned_int_Buy(void* items, unsigned long long count);  // 14142ae10
extern "C" __declspec(noreturn) void std_vector_Xlen_18c60();
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Vec32 {
    int* first;
    int* last;
    int* end;
};
}

extern "C" Vec32* sub_141428a30(Vec32* self, const Vec32* right) {
    if (self != right) {
        int* rlast = right->last;
        int* rfirst = right->first;
        int* myfirst = self->first;
        s64 rbytes = (char*)rlast - (char*)rfirst;
        size_t newsize = rbytes >> 2;
        size_t mysize = ((char*)self->last - (char*)myfirst) >> 2;
        size_t mycap = ((char*)self->end - (char*)myfirst) >> 2;

        if (newsize > mycap) {
            if (newsize > 0x3FFFFFFFFFFFFFFFULL) {
                std_vector_Xlen_18c60();
            }
            size_t half = mycap >> 1;
            if (mycap <= 0x3FFFFFFFFFFFFFFFULL - half) {
                size_t grown = mycap + half;
                if (grown < newsize) {
                    grown = newsize;
                }
                newsize = grown;
            }
            if (myfirst && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(myfirst);
            }
            std_vector_unsigned_int_Buy(self, newsize);
            int* dst = self->first;
            for (; rfirst != rlast; ++rfirst, ++dst) {
                *dst = *rfirst;
            }
            self->last = dst;
        } else if (newsize > mysize) {
            memmove(myfirst, rfirst, mysize * sizeof(int));
            int* dst = self->last;
            int* src = rfirst + mysize;
            for (; src != rlast; ++src, ++dst) {
                *dst = *src;
            }
            self->last = dst;
        } else {
            int* newlast = myfirst + newsize;
            memmove(myfirst, rfirst, rbytes);
            self->last = newlast;
        }
    }
    return self;
}
