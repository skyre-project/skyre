// name: std::vector<0x60>::_Emplace_reallocate_141451890  // src: GUESS (confidence: high) (vector reallocation and element insertion (element size 0x60))
// Reconstruct sub_141451890: vector reallocation and element insertion (element size 0x60)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Elem {
    uint64_t f0;
    char f8[0x58];
};

struct Vec60 {
    Elem* first;
    Elem* last;
    Elem* end;
};
}

extern "C" void std_Destroy_range_0x60_42c00(void* unused, char* first, char* last);  // 141442c00
extern "C" void* std_Destroy_range_50410(Elem* a1, Elem* a2);  // 141450410
extern "C" void* std_Uninitialized_move_51fd0(void* a1, void* a2, void* a3, void* a4);  // 141451fd0
extern "C" void* FixedString_FixedString_Move_525a0(void* a1, void* a2);  // 1414525a0
extern "C" __declspec(noreturn) void std_vector_Xlen_564e0();
extern "C" void sub_1414567e0(char* a, char* b);

extern "C" Elem* sub_141451890(Vec60* a1, Elem* a2, Elem* a3) {
    intptr_t idx = a2 - a1->first;
    intptr_t old_size = a1->last - a1->first;
    if (old_size == 0x2AAAAAAAAAAAAAALL)
        std_vector_Xlen_564e0();
    size_t new_size = old_size + 1;
    size_t old_cap = a1->end - a1->first;
    size_t new_cap;
    if (old_cap <= 0x2AAAAAAAAAAAAAAULL - (old_cap >> 1)) {
        new_cap = (old_cap >> 1) + old_cap;
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    Elem* new_vec = (Elem*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem));
    Elem* ins_ptr = new_vec + idx;
    Elem* next_ptr = ins_ptr + 1;
    ins_ptr->f0 = a3->f0;
    FixedString_FixedString_Move_525a0(ins_ptr->f8, a3->f8);

    Elem* destroy_start = ins_ptr;
    try {
        Elem* old_last = a1->last;
        Elem* old_first = a1->first;
        if (a2 == old_last) {
            std_Uninitialized_move_51fd0(old_first, old_last, new_vec, a1);
        } else {
            std_Uninitialized_move_51fd0(old_first, a2, new_vec, a1);
            destroy_start = new_vec;
            std_Uninitialized_move_51fd0(a2, a1->last, ins_ptr + 1, a1);
        }
    } catch (...) {
        std_Destroy_range_0x60_42c00(a1, (char*)destroy_start, (char*)next_ptr);
        ((void (*)(void*, void*, size_t))sub_1414567e0)(a1, new_vec, new_cap);
        throw;
    }

    if (a1->first) {
        ((void* (*)(Elem*, Elem*, void*))std_Destroy_range_50410)(a1->first, a1->last, a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(a1->first);
        }
    }

    a1->first = new_vec;
    a1->last = new_vec + new_size;
    a1->end = new_vec + new_cap;
    return a1->first + idx;
}
