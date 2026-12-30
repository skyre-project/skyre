// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: medium) (MSVC growth policy, max-size check, element move, and exception cleanup; owner element type unknown)
// sub_1412781d0: std::vector<Elem>::_Emplace_reallocate (sizeof(Elem) == 0x30)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" unsigned long long* std_Uninitialized_move_0x30(void* self, void* rangeEnd, void* dest);  // 141279900
extern "C" void std_vector_Change_array_7aaf0(void* vector, void* items, unsigned long long size, unsigned long long capacity);  // 14127aaf0
extern "C" void std_Destroy_range_7abb0(void* allocator, void* first, void* last);  // 14127abb0
extern "C" __declspec(noreturn) void std_vector_Xlen_7acb0(void);
extern "C" void sub_14127acf0(void* a, void* b);

namespace {
struct Elem {
    uint64_t f0;
    uint8_t f8;
    uint64_t f10;
    uint8_t f18;
    uint64_t f20;
    uint64_t f28;
};
}

extern "C" Elem* sub_1412781d0(Elem** vector /* src: GUESS (medium) */, Elem* position /* src: GUESS (medium) */, Elem* element /* src: GUESS (medium) */) {
    Elem* first = vector[0];
    ptrdiff_t off = position - first;
    ptrdiff_t oldsize = vector[1] - first;
    if (oldsize == 0x555555555555555LL)
        std_vector_Xlen_7acb0();

    size_t newsize = oldsize + 1;
    size_t oldcap = vector[2] - first;
    size_t half = oldcap >> 1;
    size_t newcap;
    if (oldcap <= 0x555555555555555ULL - half) {
        newcap = half + oldcap;
        if (newcap < newsize)
            newcap = newsize;
    } else {
        newcap = newsize;
    }

    Elem* newvec = static_cast<Elem*>(g_bnet_ModDetails_dtor_pItem(newcap * sizeof(Elem)));
    Elem* dst = newvec + off;
    Elem* destroy_end = dst + 1;

    uint8_t has0 = element->f8;
    dst->f8 = has0;
    if (has0) {
        dst->f0 = element->f0;
        element->f8 = 0;
    }

    uint8_t has1 = element->f18;
    dst->f18 = has1;
    if (has1) {
        dst->f10 = element->f10;
        element->f18 = 0;
    }

    dst->f20 = element->f20;
    dst->f28 = element->f28;

    Elem* destroy_begin = dst;
    try {
        Elem* last = vector[1];
        Elem* begin = vector[0];
        if (position == last) {
            std_Uninitialized_move_0x30(begin,
                                        last,
                                        newvec);
        } else {
            std_Uninitialized_move_0x30(begin,
                                        position,
                                        newvec);
            destroy_begin = newvec;
            std_Uninitialized_move_0x30(position,
                                        vector[1],
                                        destroy_end);
        }
    } catch (...) {
        std_Destroy_range_7abb0(vector, destroy_begin, destroy_end);
        sub_14127acf0(vector, newvec);
        throw;
    }

    std_vector_Change_array_7aaf0(vector,
                                  newvec,
                                  newsize,
                                  newcap);
    return vector[0] + off;
}
