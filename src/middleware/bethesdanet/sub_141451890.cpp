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
extern "C" void* std_Destroy_range_50410(Elem* first, Elem* last);  // 141450410
extern "C" void* std_Uninitialized_move_51fd0(void* first, void* last, void* target, void* allocator);  // 141451fd0
extern "C" void* FixedString_FixedString_Move_525a0(void* self, void* a2);  // 1414525a0
extern "C" __declspec(noreturn) void std_vector_Xlen_564e0();
extern "C" void sub_1414567e0(char* a, char* b);

extern "C" Elem* sub_141451890(Vec60* allocator /* src: GUESS (medium) */, Elem* position /* src: GUESS (medium) */, Elem* source /* src: GUESS (medium) */) {
    intptr_t idx = position - allocator->first;
    intptr_t old_size = allocator->last - allocator->first;
    if (old_size == 0x2AAAAAAAAAAAAAALL)
        std_vector_Xlen_564e0();
    size_t new_size = old_size + 1;
    size_t old_cap = allocator->end - allocator->first;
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
    ins_ptr->f0 = source->f0;
    FixedString_FixedString_Move_525a0(ins_ptr->f8, source->f8);

    Elem* destroy_start = ins_ptr;
    try {
        Elem* old_last = allocator->last;
        Elem* old_first = allocator->first;
        if (position == old_last) {
            std_Uninitialized_move_51fd0(old_first, old_last, new_vec, allocator);
        } else {
            std_Uninitialized_move_51fd0(old_first, position, new_vec, allocator);
            destroy_start = new_vec;
            std_Uninitialized_move_51fd0(position, allocator->last, ins_ptr + 1, allocator);
        }
    } catch (...) {
        std_Destroy_range_0x60_42c00(allocator, (char*)destroy_start, (char*)next_ptr);
        ((void (*)(void*, void*, size_t))sub_1414567e0)(allocator, new_vec, new_cap);
        throw;
    }

    if (allocator->first) {
        ((void* (*)(Elem*, Elem*, void*))std_Destroy_range_50410)(allocator->first, allocator->last, allocator);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(allocator->first);
        }
    }

    allocator->first = new_vec;
    allocator->last = new_vec + new_size;
    allocator->end = new_vec + new_cap;
    return allocator->first + idx;
}
