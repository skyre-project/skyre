// name: std_vector_8byte_operator_assign  // src: GUESS (confidence: medium) (first/last/end layout, self-check, grow/shrink-then-copy paths, copy-assign of 8-byte elements)
// sub_1413375d0: 8-byte element vector copy-assign (std::vector::operator=)
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(noreturn) void std_vector_Xlen_b92d0(void);
extern "C" bool std_vector_Buy_3ba50(void* self, unsigned long long capacity);  // 14133ba50
extern "C" void* __cdecl crt_memmove(void* dst, const void* src, unsigned long long size);  // 1415a97f2

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Vec8 {
    uint64_t* first;
    uint64_t* last;
    uint64_t* end;
};
}  // namespace

extern "C" Vec8* sub_1413375d0(Vec8* self, const Vec8* other) {
    if (self != other) {
        uint64_t* src_last = other->last;
        uint64_t* src_first = other->first;
        uint64_t* dst_first = self->first;
        intptr_t src_bytes = (char*)src_last - (char*)src_first;
        size_t new_size = src_bytes >> 3;
        size_t old_size = ((char*)self->last - (char*)dst_first) >> 3;
        size_t old_cap = ((char*)self->end - (char*)dst_first) >> 3;

        if (new_size > old_cap) {
            if (new_size > 0x1FFFFFFFFFFFFFFFULL) {
                std_vector_Xlen_b92d0();
            }
            size_t half = old_cap >> 1;
            size_t grown = 0x1FFFFFFFFFFFFFFFULL;
            if (old_cap <= 0x1FFFFFFFFFFFFFFFULL - half) {
                grown = old_cap + half;
                if (grown < new_size) {
                    grown = new_size;
                }
            } else {
                grown = new_size;
            }
            if (dst_first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(dst_first);
            }
            std_vector_Buy_3ba50(self, grown);
            uint64_t* dst = self->first;
            for (; src_first != src_last; ++src_first, ++dst) {
                *dst = *src_first;
            }
            self->last = dst;
        } else if (new_size > old_size) {
            crt_memmove(dst_first, src_first, old_size * 8);
            uint64_t* dst = self->last;
            uint64_t* src = src_first + old_size;
            for (; src != src_last; ++src, ++dst) {
                *dst = *src;
            }
            self->last = dst;
        } else {
            uint64_t* new_last = dst_first + new_size;
            crt_memmove(dst_first, src_first, src_bytes);
            self->last = new_last;
        }
    }
    return self;
}
