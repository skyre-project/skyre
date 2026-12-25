// name: std::vector<0x158>::_Emplace_reallocate  // src: GUESS (confidence: high) (std::vector<T>::_Emplace_reallocate (sizeof(T) == 0x158))
// sub_1413f5940: std::vector<T>::_Emplace_reallocate (sizeof(T) == 0x158)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);

extern "C" __declspec(noreturn) void std_vector_Xlen_04260();
extern "C" void sub_1413f9120(void* alloc, void* ptr);
extern "C" void std_Uninitialized_move_Element_f8910(void* first, void* last, void* dest, void* alloc);  // 1413f8910
extern "C" long long std_vector_Change_array_021e0(char** a1, char* a2, long long a3, long long a4);  // 1414021e0

namespace {
struct Elem158 {
    char pad[0x158];
};

struct Vec158 {
    Elem158* first;
    Elem158* last;
    Elem158* end;
};

struct Guard158 {
    Vec158* vec;
    Elem158* new_vec;
    Elem158* next_elem;
    ~Guard158() {}
};
}

extern "C" Elem158* sub_1413f5940(Vec158* a1, Elem158* a2) {
    intptr_t idx = a2 - a1->first;
    intptr_t old_size = a1->last - a1->first;
    if (old_size == 0xBE82FA0BE82FA0LL) {
        std_vector_Xlen_04260();
    }
    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = a1->end - a1->first;
    size_t new_cap;
    if (old_cap <= 0xBE82FA0BE82FA0ULL - (old_cap >> 1)) {
        new_cap = old_cap + (old_cap >> 1);
        if (new_cap < new_size) {
            new_cap = new_size;
        }
    } else {
        new_cap = new_size;
    }

    Elem158* new_vec = (Elem158*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem158));
    Elem158* new_elem = new_vec + idx;
    Elem158* next_elem = new_elem + 1;

    Guard158 guard{a1, new_vec, next_elem};
    (void)guard;

    sub_1413f9120(a1, new_elem);

    Elem158* move_last = a1->last;
    Elem158* move_first = a1->first;
    Elem158* move_dest = new_vec;
    if (a2 != move_last) {
        std_Uninitialized_move_Element_f8910(move_first, a2, new_vec, a1);
        move_dest = next_elem;
        move_last = a1->last;
        move_first = a2;
    }
    std_Uninitialized_move_Element_f8910(move_first, move_last, move_dest, a1);
    std_vector_Change_array_021e0((char**)a1, (char*)new_vec, new_size, new_cap);
    return a1->first + idx;
}
