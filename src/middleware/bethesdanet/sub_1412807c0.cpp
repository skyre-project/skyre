// name: std::vector<unsigned __int64>::assign  // src: GUESS (confidence: high) (std::vector<uint64_t>::assign(const uint64_t* first, const uint64_t* last))
// Reconstruct sub_1412807c0: std::vector<uint64_t>::assign(const uint64_t* first, const uint64_t* last)
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

extern "C" __declspec(noreturn) void std_vector_Xlen_85a40();

namespace {
struct Vec64 {
    uint64_t* first;
    uint64_t* last;
    uint64_t* end;
};
}

extern "C" void sub_1412807c0(Vec64* self, const uint64_t* r_first, const uint64_t* r_last) {
    uint64_t* my_first = self->first;
    ptrdiff_t byte_len = (const char*)r_last - (const char*)r_first;
    size_t cur_size = ((char*)self->last - (char*)my_first) >> 3;
    size_t cur_cap = ((char*)self->end - (char*)my_first) >> 3;
    size_t new_size = byte_len >> 3;

    if (new_size > cur_cap) {
        if (new_size > 0x1FFFFFFFFFFFFFFFULL) {
            std_vector_Xlen_85a40();
        }
        size_t half = cur_cap >> 1;
        size_t grown = new_size;
        if (cur_cap <= 0x1FFFFFFFFFFFFFFFULL - half) {
            grown = cur_cap + half;
            if (grown < new_size) {
                grown = new_size;
            }
        }
        if (my_first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(my_first);
        }
        self->first = nullptr;
        self->last = nullptr;
        self->end = nullptr;
        if (grown != 0) {
            if (grown > 0x1FFFFFFFFFFFFFFFULL) {
                std_vector_Xlen_85a40();
            }
            size_t alloc_bytes = grown * 8;
            uint64_t* p = (uint64_t*)g_bnet_ModDetails_dtor_pItem(alloc_bytes);
            self->first = p;
            self->last = p;
            self->end = (uint64_t*)((char*)self->first + alloc_bytes);
        }
        uint64_t* dst = self->first;
        for (; r_first != r_last; ++r_first, ++dst) {
            *dst = *r_first;
        }
        self->last = dst;
    } else if (new_size > cur_size) {
        memmove(my_first, r_first, cur_size * 8);
        uint64_t* dst = self->last;
        const uint64_t* src = r_first + cur_size;
        for (; src != r_last; ++src, ++dst) {
            *dst = *src;
        }
        self->last = dst;
    } else {
        uint64_t* new_last = my_first + new_size;
        memmove(my_first, r_first, byte_len);
        self->last = new_last;
    }
}
