// name: std::vector<0x158>::_Emplace_reallocate  // src: GUESS (confidence: high) (std::vector<T>::_Emplace_reallocate (sizeof(T) == 0x158))
// sub_1413f5940: std::vector<T>::_Emplace_reallocate (sizeof(T) == 0x158)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);

extern "C" __declspec(noreturn) void std_vector_Xlen_04260();
extern "C" void sub_1413f9120(void* alloc, void* ptr);
extern "C" void std_Uninitialized_move_Element_f8910(void* first, void* last, void* dest, void* alloc);  // 1413f8910
extern "C" long long std_vector_Change_array_021e0(char** self, char* records, long long size, long long capacity);  // 1414021e0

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

extern "C" Elem158* sub_1413f5940(Vec158* alloc /* src: GUESS (medium) */, Elem158* place /* src: GUESS (high) */) {
    intptr_t idx = place - alloc->first;
    intptr_t old_size = alloc->last - alloc->first;
    if (old_size == 0xBE82FA0BE82FA0LL) {
        std_vector_Xlen_04260();
    }
    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = alloc->end - alloc->first;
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

    Guard158 guard{alloc, new_vec, next_elem};
    (void)guard;

    sub_1413f9120(alloc, new_elem);

    Elem158* move_last = alloc->last;
    Elem158* move_first = alloc->first;
    Elem158* move_dest = new_vec;
    if (place != move_last) {
        std_Uninitialized_move_Element_f8910(move_first, place, new_vec, alloc);
        move_dest = next_elem;
        move_last = alloc->last;
        move_first = place;
    }
    std_Uninitialized_move_Element_f8910(move_first, move_last, move_dest, alloc);
    std_vector_Change_array_021e0((char**)alloc, (char*)new_vec, new_size, new_cap);
    return alloc->first + idx;
}
