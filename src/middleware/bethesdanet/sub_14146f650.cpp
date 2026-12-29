// name: std::vector<unsigned short>::operator=  // src: GUESS (confidence: high) (vector<uint16_t>-like copy assignment operator)
// sub_14146f650: vector<uint16_t>-like copy assignment operator
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" __declspec(noreturn) void std_vector_Xlen_9b8b0();
extern "C" char std_vector_Buy_6fd20(__int64* self, unsigned __int64 capacity);  // 14146fd20
extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

namespace {
struct Vec16 {
    uint16_t* first;
    uint16_t* last;
    uint16_t* end;
};
}

extern "C" Vec16* sub_14146f650(Vec16* a1, const Vec16* a2) {
    if (a1 == a2)
        return a1;

    uint16_t* src_last = a2->last;
    uint16_t* src_first = a2->first;
    uint16_t* dst_first = a1->first;
    intptr_t src_bytes = (char*)src_last - (char*)src_first;
    size_t new_size = src_bytes >> 1;
    size_t cur_size = ((char*)a1->last - (char*)dst_first) >> 1;
    size_t cur_cap = ((char*)a1->end - (char*)dst_first) >> 1;

    if (new_size > cur_cap) {
        if (new_size > 0x7FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_9b8b0();
        size_t half = cur_cap >> 1;
        if (cur_cap <= 0x7FFFFFFFFFFFFFFFULL - half) {
            size_t grown = cur_cap + half;
            if (grown < new_size)
                grown = new_size;
            new_size = grown;
        }
        if (dst_first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(dst_first);
        std_vector_Buy_6fd20((__int64*)a1, new_size);
        uint16_t* dst = a1->first;
        size_t count = (size_t)(src_bytes + 1) >> 1;
        if ((uintptr_t)src_first > (uintptr_t)src_last)
            count = 0;
        if (count) {
            size_t i = 0;
            do {
                uint16_t v = *src_first++;
                *dst = v;
                ++i;
                ++dst;
            } while (i != count);
        }
        a1->last = dst;
        return a1;
    }

    if (new_size > cur_size) {
        size_t copy_bytes = cur_size * 2;
        crt_memmove(dst_first, src_first, copy_bytes);
        uint16_t* dst = a1->last;
        uint16_t* rem_first = (uint16_t*)((char*)src_first + copy_bytes);
        size_t count = ((uintptr_t)src_last - (uintptr_t)rem_first + 1) >> 1;
        if ((uintptr_t)rem_first > (uintptr_t)src_last)
            count = 0;
        if (count) {
            size_t i = 0;
            do {
                uint16_t v = *rem_first++;
                *dst = v;
                ++i;
                ++dst;
            } while (i != count);
        }
        a1->last = dst;
        return a1;
    }

    uint16_t* new_last = dst_first + new_size;
    crt_memmove(dst_first, src_first, src_bytes);
    a1->last = new_last;
    return a1;
}
