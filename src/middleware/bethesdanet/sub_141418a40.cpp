// name: bnet::SystemNames::Find  // src: GUESS (confidence: medium) (binary search find in SBO array of 0xB0-byte elements)
// sub_141418a40: binary search find in SBO array of 0xB0-byte elements
#include <stdint.h>
#include <stddef.h>

extern "C" int CompareStrings_8ec10(const char* a, const char* b);  // 14128ec10

namespace {
struct ElemB0 {
    char* str_ptr;
    uint64_t unk08;
    char* str_sbo_check;
    uint64_t unk18;
    char sbo_buf[0x90];
};
}

extern "C" ElemB0* sub_141418a40(uint64_t* a1, const char** a2) {
    ElemB0* data = (ElemB0*)a1[0];
    uint64_t count = a1[3];
    ElemB0* sbo_check = (ElemB0*)a1[1];

    ElemB0* end_ptr = (data == sbo_check) ? ((ElemB0*)(a1 + 4) + count) : (data + count);
    ElemB0* first = (data == sbo_check) ? (ElemB0*)(a1 + 4) : data;

    int64_t len = end_ptr - first;
    if (len > 0) {
        do {
            int64_t half = len >> 1;
            ElemB0* mid = first + half;
            const char* mid_str = (mid->str_sbo_check == mid->str_ptr) ? mid->sbo_buf : mid->str_ptr;
            if (CompareStrings_8ec10(mid_str, *a2) >= 0) {
                len = half;
            } else {
                first = mid + 1;
                len += -1 - half;
            }
        } while (len > 0);
        data = (ElemB0*)a1[0];
        sbo_check = (ElemB0*)a1[1];
        count = a1[3];
    }

    ElemB0* cur_end = (data == sbo_check) ? ((ElemB0*)(a1 + 4) + count) : (data + count);
    if (first == cur_end) {
        return first;
    }

    const char* first_str = (first->str_sbo_check == first->str_ptr) ? first->sbo_buf : first->str_ptr;
    if (CompareStrings_8ec10(*a2, first_str) >= 0) {
        return first;
    }

    uint64_t final_count = a1[3];
    if (a1[0] == a1[1]) {
        return (ElemB0*)(a1 + 4) + final_count;
    } else {
        return (ElemB0*)a1[0] + final_count;
    }
}
