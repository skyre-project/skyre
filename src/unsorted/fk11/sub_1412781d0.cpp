// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: medium) (MSVC growth policy, max-size check, element move, and exception cleanup; owner element type unknown)
// sub_1412781d0: std::vector<Elem>::_Emplace_reallocate (sizeof(Elem) == 0x30)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" unsigned long long* std_Uninitialized_move_0x30(void* a1, void* a2, void* a3);  // 141279900
extern "C" void std_vector_Change_array_7aaf0(void* a1, void* a2, unsigned long long a3, unsigned long long a4);  // 14127aaf0
extern "C" void std_Destroy_range_7abb0(void* a1, void* a2, void* a3);  // 14127abb0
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

extern "C" Elem* sub_1412781d0(Elem** a1, Elem* a2, Elem* a3) {
    Elem* first = a1[0];
    ptrdiff_t off = a2 - first;
    ptrdiff_t oldsize = a1[1] - first;
    if (oldsize == 0x555555555555555LL)
        std_vector_Xlen_7acb0();

    size_t newsize = oldsize + 1;
    size_t oldcap = a1[2] - first;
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

    uint8_t has0 = a3->f8;
    dst->f8 = has0;
    if (has0) {
        dst->f0 = a3->f0;
        a3->f8 = 0;
    }

    uint8_t has1 = a3->f18;
    dst->f18 = has1;
    if (has1) {
        dst->f10 = a3->f10;
        a3->f18 = 0;
    }

    dst->f20 = a3->f20;
    dst->f28 = a3->f28;

    Elem* destroy_begin = dst;
    try {
        Elem* last = a1[1];
        Elem* begin = a1[0];
        if (a2 == last) {
            std_Uninitialized_move_0x30(begin,
                                        last,
                                        newvec);
        } else {
            std_Uninitialized_move_0x30(begin,
                                        a2,
                                        newvec);
            destroy_begin = newvec;
            std_Uninitialized_move_0x30(a2,
                                        a1[1],
                                        destroy_end);
        }
    } catch (...) {
        std_Destroy_range_7abb0(a1, destroy_begin, destroy_end);
        sub_14127acf0(a1, newvec);
        throw;
    }

    std_vector_Change_array_7aaf0(a1,
                                  newvec,
                                  newsize,
                                  newcap);
    return a1[0] + off;
}
