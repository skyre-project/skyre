// name: std::vector<bnet::SystemName>::_Emplace_reallocate  // src: GUESS (confidence: high) (vector<Elem0xB0>::_Reallocate_insert (1.5x growth, copy-construct + two move ranges))
// sub_141418f70: vector<Elem0xB0>::_Reallocate_insert (1.5x growth, copy-construct + two move ranges)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void* Pair_ctor(void* dst, const void* src);  // 141418e50
extern "C" void* std_Uninitialized_copy_1aa60(char* first, char* last, char* dst, void* vec);  // 14141aa60
extern "C" char* std_vector_Change_array_16f50(char* a1, char* a2, __int64 a3, __int64 a4);  // 141416f50
extern "C" void* std_Destroy_range_bnet_TransferEntry(void* a1, char* a2, char* a3);  // 141417000
extern "C" void sub_1414171d0(char* a, char* b);
extern "C" __declspec(noreturn) void std_vector_Xlen_17110();

namespace {
struct Elem0xB0 {
    char data[0xB0];
};

struct Vec0xB0 {
    Elem0xB0* first;
    Elem0xB0* last;
    Elem0xB0* end;
};
}

extern "C" char* sub_141418f70(Vec0xB0* a1, Elem0xB0* a2, const void* a3) {
    Elem0xB0* first = a1->first;
    intptr_t idx = a2 - first;
    intptr_t old_size = a1->last - first;
    const uint64_t max_sz = 0x1745D1745D1745DULL;
    if ((uint64_t)old_size == max_sz)
        std_vector_Xlen_17110();
    uint64_t new_size = (uint64_t)old_size + 1;
    uint64_t old_cap = a1->end - first;
    uint64_t half = old_cap >> 1;
    uint64_t new_cap;
    if (old_cap <= max_sz - half) {
        new_cap = half + old_cap;
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }
    char* new_buf = (char*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem0xB0));
    intptr_t byte_off = idx * (intptr_t)sizeof(Elem0xB0);
    char* ins_ptr = new_buf + byte_off;
    char* after_ins = ins_ptr + sizeof(Elem0xB0);
    char* destroy_from = after_ins;
    try {
        Pair_ctor(ins_ptr, a3);
        destroy_from = ins_ptr;
        char* old_last = (char*)a1->last;
        char* old_first = (char*)a1->first;
        char* dst = new_buf;
        if ((char*)a2 != old_last) {
            std_Uninitialized_copy_1aa60(old_first, (char*)a2, new_buf, a1);
            destroy_from = new_buf;
            dst = after_ins;
            old_last = (char*)a1->last;
            old_first = (char*)a2;
        }
        std_Uninitialized_copy_1aa60(old_first, old_last, dst, a1);
    } catch (...) {
        std_Destroy_range_bnet_TransferEntry(a1, destroy_from, after_ins);
        sub_1414171d0((char*)a1, new_buf);
        throw;
    }
    std_vector_Change_array_16f50((char*)a1, new_buf, new_size, new_cap);
    return (char*)a1->first + byte_off;
}
