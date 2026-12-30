// name: std::vector<0x70>::_Emplace_reallocate  // src: GUESS (confidence: high) (vector reallocation and element insertion (element size 0x70))
// Reconstruct sub_1414513b0: vector reallocation and element insertion (element size 0x70)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

extern "C" void* std_Destroy_range_0x70_42b90(void* a1, char* a2, char* last);  // 141442b90
extern "C" void std_Destroy_range_0x70_50310(void** a1, void** last);  // 141450310
extern "C" void* std_Uninitialized_move_0x70(char* a1, char* last, char* a3, void* allocator);  // 141451da0
extern "C" void* FixedString_ctor_52650(void* self, void* other);  // 141452650
extern "C" __declspec(noreturn) void std_vector_Xlen_56460();
extern "C" void sub_141456760(char* a, char* b);

namespace {
struct Elem70 {
    char pad[0x70];
};

struct Vec70 {
    Elem70* first;
    Elem70* last;
    Elem70* end;
};
}

extern "C" Elem70* sub_1414513b0(Vec70* items /* src: GUESS (medium) */, Elem70* place /* src: GUESS (low) */, void* other /* src: GUESS (medium) */) {
    intptr_t idx = place - items->first;
    intptr_t old_size = items->last - items->first;
    if (old_size == 0x249249249249249LL)
        std_vector_Xlen_56460();
    size_t new_size = old_size + 1;
    size_t old_cap = items->end - items->first;
    size_t new_cap;
    if (old_cap <= 0x249249249249249ULL - (old_cap >> 1)) {
        new_cap = (old_cap >> 1) + old_cap;
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    Elem70* new_vec = (Elem70*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem70));
    Elem70* ins_ptr = new_vec + idx;
    Elem70* next_ptr = ins_ptr + 1;
    FixedString_ctor_52650(ins_ptr, other);

    Elem70* destroy_start = ins_ptr;
    try {
        Elem70* old_last = items->last;
        Elem70* old_first = items->first;
        if (place == old_last) {
            std_Uninitialized_move_0x70((char*)old_first, (char*)old_last, (char*)new_vec, items);
        } else {
            std_Uninitialized_move_0x70((char*)old_first, (char*)place, (char*)new_vec, items);
            destroy_start = new_vec;
            std_Uninitialized_move_0x70((char*)place, (char*)items->last, (char*)next_ptr, items);
        }
    } catch (...) {
        std_Destroy_range_0x70_42b90(items, (char*)destroy_start, (char*)next_ptr);
        ((void (*)(void*, void*, size_t))sub_141456760)(items, new_vec, new_cap);
        throw;
    }

    if (items->first) {
        ((void (*)(void**, void**, void*))std_Destroy_range_0x70_50310)((void**)items->first, (void**)items->last, items);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(items->first);
        }
    }

    items->first = new_vec;
    items->last = new_vec + new_size;
    items->end = new_vec + new_cap;
    return items->first + idx;
}
