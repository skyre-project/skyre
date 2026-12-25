// name: std::vector<0x900>::_Emplace_reallocate  // src: GUESS (confidence: high) (vector reallocation and element insertion (element size 0x900))
// Reconstruct sub_141451560: vector reallocation and element insertion (element size 0x900)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);

extern "C" void* bnet_Catalog_BundleItem_BundleItem_Copy(void* a1, void* a2);  // 14144fbd0
extern "C" void* std_Uninitialized_copy_51e10(void* a1, void* a2, void* a3, void* a4);  // 141451e10
extern "C" long long std_vector_0x900_Change_array(long long* a1, long long a2, long long a3, long long a4);  // 1414556a0
extern "C" __declspec(noreturn) void std_vector_Xlen_564a0();

namespace {
struct Elem900 {
    char pad[0x900];
};

struct Vec900 {
    Elem900* first;
    Elem900* last;
    Elem900* end;
};
}

extern "C" Elem900* sub_141451560(Vec900* a1, Elem900* a2, void* a3) {
    intptr_t idx = a2 - a1->first;
    intptr_t old_size = a1->last - a1->first;
    if (old_size == 0x1C71C71C71C71CLL)
        std_vector_Xlen_564a0();
    size_t new_size = old_size + 1;
    size_t old_cap = a1->end - a1->first;
    size_t new_cap;
    if (old_cap <= 0x1C71C71C71C71CULL - (old_cap >> 1)) {
        new_cap = (old_cap >> 1) + old_cap;
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    Elem900* new_vec = (Elem900*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem900));
    Elem900* ins_ptr = new_vec + idx;
    Elem900* volatile next_ptr = ins_ptr + 1;
    bnet_Catalog_BundleItem_BundleItem_Copy(ins_ptr, a3);

    Elem900* volatile destroy_start = ins_ptr;
    try {
        Elem900* old_last = a1->last;
        Elem900* old_first = a1->first;
        if (a2 == old_last) {
            std_Uninitialized_copy_51e10(old_first, old_last, new_vec, a1);
        } else {
            std_Uninitialized_copy_51e10(old_first, a2, new_vec, a1);
            destroy_start = new_vec;
            std_Uninitialized_copy_51e10(a2, a1->last, ins_ptr + 1, a1);
        }
    } catch (...) {
        (void)destroy_start;
        (void)next_ptr;
        throw;
    }

    std_vector_0x900_Change_array((long long*)a1, (long long)new_vec, new_size, new_cap);
    return a1->first + idx;
}
