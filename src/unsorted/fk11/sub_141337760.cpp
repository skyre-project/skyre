// name: std::vector<unsigned long long>::operator=_141337760  // src: GUESS (confidence: high) (copies 8-byte elements, with a new block when the capacity is too small; bnet::FixedVector copies its heap part with it)
// sub_141337760: copy-assigns a 3-pointer vector of 8-byte elements (reallocate / memmove + copy tail)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" bool std_vector_Buy_3bac0(void* self, unsigned long long capacity);  // 14133bac0
extern "C" __declspec(noreturn) void std_vector_Xlen_3c710(void);
extern "C" void* __cdecl crt_memmove(void* dst, const void* src, unsigned long long size);  // 1415a97f2

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Vec64 {
    uint64_t* first;
    uint64_t* last;
    uint64_t* end;
};
}  // namespace

extern "C" Vec64* sub_141337760(Vec64* dest /* src: GUESS (high) */, const Vec64* source /* src: GUESS (high) */) {
    if (dest != source) {
        uint64_t* src_last = source->last;
        uint64_t* src_first = source->first;
        uint64_t* dst_first = dest->first;
        ptrdiff_t byte_len = (char*)src_last - (char*)src_first;
        size_t new_size = byte_len >> 3;
        size_t old_size = ((char*)dest->last - (char*)dst_first) >> 3;
        size_t old_cap = ((char*)dest->end - (char*)dst_first) >> 3;

        if (new_size > old_cap) {
            if (new_size > 0x1FFFFFFFFFFFFFFFULL) {
                std_vector_Xlen_3c710();
            }
            size_t half = old_cap >> 1;
            if (old_cap <= 0x1FFFFFFFFFFFFFFFULL - half) {
                size_t grown = old_cap + half;
                if (grown < new_size) {
                    grown = new_size;
                }
                new_size = grown;
            }
            if (dst_first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(dst_first);
            }
            std_vector_Buy_3bac0(dest, new_size);
            uint64_t* out = dest->first;
            for (const uint64_t* p = src_first; p != src_last; ++p, ++out) {
                *out = *p;
            }
            dest->last = out;
        } else if (new_size > old_size) {
            crt_memmove(dst_first, src_first, old_size * 8);
            uint64_t* out = dest->last;
            for (const uint64_t* p = src_first + old_size; p != src_last; ++p, ++out) {
                *out = *p;
            }
            dest->last = out;
        } else {
            uint64_t* new_last = dst_first + new_size;
            crt_memmove(dst_first, src_first, byte_len);
            dest->last = new_last;
        }
    }
    return dest;
}
