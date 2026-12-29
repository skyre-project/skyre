// name: std::vector<int>::operator=_14126fae0  // src: GUESS (confidence: high) (copies the 32-bit numbers of another vector, into a new block when the old one is too small)
// Reconstruct sub_14126fae0: std::vector<int>::operator=
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

extern "C" char std_vector_Buy_73840(long long* self, unsigned long long capacity);  // 141273840
extern "C" __declspec(noreturn) void std_vector_Xlen_74320();

namespace {
struct Vec32 {
    int* first;
    int* last;
    int* end;
};
}

extern "C" Vec32* sub_14126fae0(Vec32* self, const Vec32* right) {
    if (self != right) {
        int* r_last = right->last;
        int* r_first = right->first;
        int* my_first = self->first;
        ptrdiff_t byte_len = (char*)r_last - (char*)r_first;
        size_t new_size = byte_len >> 2;
        size_t cur_size = ((char*)self->last - (char*)my_first) >> 2;
        size_t cur_cap = ((char*)self->end - (char*)my_first) >> 2;

        if (new_size > cur_cap) {
            if (new_size > 0x3FFFFFFFFFFFFFFFULL) {
                std_vector_Xlen_74320();
            }
            size_t half = cur_cap >> 1;
            size_t grown = 0x3FFFFFFFFFFFFFFFULL;
            if (cur_cap <= 0x3FFFFFFFFFFFFFFFULL - half) {
                grown = cur_cap + half;
                if (grown < new_size) {
                    grown = new_size;
                }
            } else {
                grown = new_size;
            }
            if (my_first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(my_first);
            }
            std_vector_Buy_73840((long long*)self, grown);
            int* dst = self->first;
            for (; r_first != r_last; ++r_first, ++dst) {
                *dst = *r_first;
            }
            self->last = dst;
        } else if (new_size > cur_size) {
            memmove(my_first, r_first, cur_size * 4);
            int* dst = self->last;
            int* src = r_first + cur_size;
            for (; src != r_last; ++src, ++dst) {
                *dst = *src;
            }
            self->last = dst;
        } else {
            int* new_last = my_first + new_size;
            memmove(my_first, r_first, byte_len);
            self->last = new_last;
        }
    }
    return self;
}
